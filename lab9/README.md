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
