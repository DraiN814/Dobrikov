## 1. Начальная настройка

Настроил имя и почту для коммитов и выбрал редактор `nano`.
Склонировал репозиторий `Dobrikov`, создал папку `lab9` и добавил `README.md`.
Переименовал ветку `main` в `master` и сделал первый коммит.

![Статус до первого коммита](screenshots/01-setup-status.webp)
![Первый коммит с README](screenshots/02-first-commit.webp)

## 2. Работа с индексом и коммитами

Создал `sort.c` с функцией пузырьковой сортировки. Проверил `git status`
до `git add`, после добавления файла в индекс и после коммита.

![Состояния sort.c](screenshots/03-sort-file-status.webp)

Добавил в `sort.c` комментарий и выполнил `git add`. Затем удалил
комментарий из рабочего файла. Первый коммит сохранил версию
с комментарием, которая была в индексе. В `git status` файл остался
изменённым, потому что удаление комментария ещё не вошло в коммит.

![Добавление комментария в индекс](screenshots/04-comment-added-to-index.webp)
![Коммит с добавлением комментария](screenshots/05-comment-commit.webp)
![Статус и журнал после коммита](screenshots/06-status-and-log-after-commit.webp)

Добавил удаление комментария в индекс, закоммитил его и отправил
ветку `master` на GitHub.

![Отправка master на GitHub](screenshots/07-push-master.webp)

## 3. Работа с ветками

Создал ветку `mybranch`, переключился на неё и закоммитил `file1.txt`.
Затем вернулся на `master` и закоммитил `file2.txt`.
Граф с ключом `--all` показал, что у каждой ветки появился свой коммит.

![Создание ветки mybranch](screenshots/08-create-mybranch.webp)
![Коммит с file1.txt](screenshots/09-file1-commit.webp)
![Граф двух веток](screenshots/10-branch-graph.webp)

После переключения на `mybranch` файла `file2.txt` в списке не было.
Команда `git diff mybranch master` показала `file1.txt` со знаком `-`,
а `file2.txt` со знаком `+`.

![Сравнение веток](screenshots/11-branch-diff.webp)

## 4. Работа с индексом и восстановление файла

На ветке `mybranch` добавил в `sort.c` функцию `main` с массивом `{4, 2, 0}`.
До `git add` изменение показывал `git diff`, а после добавления в индекс —
`git diff --staged`.

![До добавления в индекс](screenshots/12-diff-before-add.webp)
![После добавления в индекс](screenshots/13-diff-after-add.webp)

Удалил `2` из рабочего файла. В индексе остался массив `{4, 2, 0}`,
а в рабочей версии был `{4, 0}`. Поэтому `git status` показал `sort.c` дважды.
Через `git restore --staged sort.c` снял правку с индекса, затем добавил
и закоммитил версию с двумя числами.

![Сравнение двух версий](screenshots/14-diff-two-versions.webp)
![Две записи sort.c в статусе](screenshots/15-status-two-versions.webp)
![Коммит с main](screenshots/16-main-commit.webp)

Временно добавил вывод `hello git`. Команда `git restore sort.c` вернула
файл к версии из индекса. Временный вывод исчез, а `main` осталась.

![Временный printf](screenshots/17-temporary-printf.webp)
![Статус до восстановления](screenshots/18-status-before-restore.webp)
![Файл и статус после восстановления](screenshots/19-after-restore.webp)

## 5. Слияние веток

Создал `greeting.txt` в `mybranch` и записал в него `hello`. В ветке
`feature/uppercase` заменил `hello` на `HELLO`. При слиянии Git передвинул
`mybranch` на существующий коммит с `HELLO` и вывел `Fast-forward`.

![Коммиты с greeting.txt](screenshots/20-greeting-commits.webp)
![Ветка feature/uppercase](screenshots/21-uppercase-branch.webp)
![Слияние fast-forward](screenshots/22-fast-forward.webp)

Удалил `feature/uppercase` и слил `mybranch` в `master`. Поскольку
история веток разошлась, Git создал коммит слияния `6f3a8dd`.

![Граф после слияния mybranch в master](screenshots/23-merge-graph.webp)

## 6. Конфликт в file.txt

В `branch1` и `master` добавил `file.txt` с разными строками.
При слиянии Git показал конфликт `add/add`. Удалил маркеры конфликта,
оставил обе строки и завершил слияние коммитом `4cc6e42`.

![Коммит с file.txt в branch1](screenshots/24-branch1-commit.webp)
![Граф перед слиянием](screenshots/25-file-before-merge.webp)
![Конфликт в file.txt](screenshots/26-file-conflict.webp)
![Содержимое файла и граф после слияния](screenshots/27-file-resolution.webp)

## 7. Конфликт в mergesort.py

Создал исходный `mergesort.py` на `master`. В ветке `Mergesort-Impl`
заменил его кодом из `righty.py`, а на `master` — кодом из `lefty.py`.
При слиянии Git показал конфликт изменений в одном файле.

![Исходная версия и создание ветки](screenshots/28-mergesort-base.webp)
![Версия righty.py в Mergesort-Impl](screenshots/29-mergesort-righty.webp)
![Версия lefty.py на master](screenshots/30-mergesort-lefty.webp)
![Конфликт в mergesort.py](screenshots/31-mergesort-conflict.webp)

В `merge_sort2` оставил порядок `left`, `right` из `lefty.py`.
В `merge_sort4` использовал имя `fourth` из `righty.py`.
Проверил обе функции на списке `[4, -2, 4, 0, 7, 1]`.
Обе вернули `[-2, 0, 1, 4, 4, 7]`. Слияние завершил коммитом `d2b3086`.

![Проверка функций и итоговый граф](screenshots/32-mergesort-resolution.webp)
