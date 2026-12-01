# Оценка 3

![alt text](Screenshots/01_git_status.png)

1. Первая строка On branch main показывает текущую ветку.

![alt text](Screenshots/02_git_log.png)

2. Видна история коммитов: хэш, автор, дата, сообщение. Если коммитов нет, git пишет, что их нет.

![alt text](Screenshots/03_sort.png)

3. Создал файл с функцией сортировки

![alt text](Screenshots/04_git_status.png)

4. Файл в разделе Untracked files: git его видит, но не отслеживает.

![alt text](Screenshots/05_add.png)

5. Файл помещён в индекс (stage), то есть подготовлен к коммиту.

![alt text](Screenshots/06_git_status.png)

6. Файл в Changes to be committed.

![alt text](Screenshots/07_commit.png)

7. "Закомитил/закоммитил" файл.

![alt text](Screenshots/08_git_status.png)

8. Cтатус.

![alt text](Screenshots/09_comm.png)

9. Добавил комментарий в файл.

![alt text](Screenshots/10_git_status.png)

10. Файл в Changes not staged for commit как modified.

![alt text](Screenshots/11_add.png)

11. Файл лежит в stage.

![alt text](Screenshots/12_git_status.png)

12. Файл в Changes to be committed как modified.

![alt text](Screenshots/13_comm.png)

13. Добавил ещё один комментарий. 

![alt text](Screenshots/14_commit.png)

14. Закоммитил файл.

![alt text](Screenshots/15_git_status.png)
![alt text](Screenshots/15_git_log.png)

15. Статус: modified. В логе 2 коммита про sort.c

![alt text](Screenshots/16_add_commit.png)

16. Добавил в stage и закоммитил.

![alt text](Screenshots/17_git_push.png)

17. Всё отправлено успешно!

# Ветки

![alt text](Screenshots/18_git_branch.png)
![alt text](Screenshots/18_mybranch.png)

1-2. Создана ветка mybranch. Видны две ветки: main и mybranch. Звёздочка * стоит у main, так как переключения ещё не было.

![alt text](Screenshots/19_switch_status.png)

3-4. Переключились на новую ветку. Меняется только первая строка: On branch mybranch.

![alt text](Screenshots/20_git_branch.png)

5. Убедились по *, что находимся на mybranch.

![alt text](Screenshots/21_file1.png)

6. Создан файл file1.txt с именем. Git пока считает его untracked.

![alt text](Screenshots/22_add_commit.png)

7. Файл проиндексирован и закоммичен в ветку mybranch.

![alt text](Screenshots/23_git_log.png)

8. Верхний коммит помечен HEAD -> mybranch.

![alt text](Screenshots/24_switch_log.png)

9-10. Вернулись на главную ветку. Файл file1.txt из папки исчез: он есть только в коммите mybranch. 

![alt text](Screenshots/25_add_commit.png)

10-11. В main появился свой новый коммит, независимый от mybranch.

![alt text](Screenshots/26_git_log.png)

12. У main и mybranch теперь разные последние коммиты.

![alt text](Screenshots/27_switch.png)

13. Вернулись на ветку mybranch.
14. file2.txt пропал: он закоммичен только в main. При переключении git подставляет содержимое выбранной ветки.

![alt text](Screenshots/28_git_diff.png)

15. Строки с - есть в mybranch, строки с + есть в main. Видно, что file1.txt есть только в mybranch, а file2.txt только в main.

![alt text](Screenshots/29_screenshot.png)
![alt text](Screenshots/30_add_commit_push.png)

16. Добавил, закоммитил и отправил под новой веткой.

![alt text](Screenshots/31_push.png)

17. Вернулся в main и запушил.

![alt text](Screenshots/32_branch.png)

Всё на месте!

# Оценка 4

![alt text](Screenshots/33_switch.png)

 1. Перешли на mybranch.

![alt text](Screenshots/34_sort.c.png)

 2. Файл изменён.

![alt text](Screenshots/35_diff.png)

 3. Показывает добавленные строки main() со знаком + и убраные со знаком -.

![alt text](Screenshots/36_diff.png)

4. Пусто, так как в stage ещё ничего не добавлено.

![alt text](Screenshots/37_add_diff.png)

5-6. Изменение перенесено в stage. Пусто: рабочая папка совпадает с индексом.

![alt text](Screenshots/38_diff.png)

7. Виден добавленный main(). --staged сравнивает индекс с последним коммитом.

![alt text](Screenshots/39_sort.c_diff.png)

8-9. Появилась новая правка, которой нет в индексе. Виден только факт удаления числа.

![alt text](Screenshots/40_diff.png)

10. По-прежнему виден весь добавленный main() с массивом из трёх чисел.

11. У файла есть две версии: проиндексированная и более новая в рабочей папке.

![alt text](Screenshots/41_status.png)

12. sort.c указан дважды: в Changes to be committed и в Changes not staged for commit.

![alt text](Screenshots/42_restore.png)

13. Файл убран из индекса. Содержимое файла не изменилось, правки остались.

![alt text](Screenshots/43_status.png)

14. sort.c теперь один раз, в Changes not staged, и содержит обе правки сразу.

![alt text](Screenshots/44_add_commit_log.png)

15-16. Закоммичена версия с массивом из двух чисел. Новый коммит сверху, HEAD -> mybranch.

![alt text](Screenshots/45_sort.c.png)

17-18. Файл снова изменён, но не добавлен в индекс. В main() видна строка с printf. 

![alt text](Screenshots/46_status.png)

19. sort.c в Changes not staged for commit как modified.

![alt text](Screenshots/47_restore.png)

20. Файл возвращён к версии из последнего коммита, правка с printf потеряна.

![alt text](Screenshots/48_sort.c.png)

21. Строки с printf нет.

![alt text](Screenshots/49_status.png)

22. Нечего коммитить.

![alt text](Screenshots/50_push.png)

23. Ветка mybranch с новым коммитом отправлена на GitHub.

# Ветки и ff-merge

![alt text](Screenshots/51_add_commit.png)

1. Создан пустой файл и зафиксирован первым коммитом.

![alt text](Screenshots/52_add_commit.png)

2. В файл добавлено слово hello, это второй коммит.

![alt text](Screenshots/53_branch_switch.png)
![alt text](Screenshots/53_branch.png)

3-4. Создана ветка с именем feature/uppercase. Переключились на новую ветку.

![alt text](Screenshots/54_status.png)

5. nothing to commit, working tree clean.

![alt text](Screenshots/55_txt_add_commit.png)

6-7. Приветствие записано заглавными буквами. Изменение зафиксировано в ветке feature/uppercase.

![alt text](Screenshots/66_branch.png)

8. Видны main, mybranch и feature/uppercase, звёздочка у feature/uppercase.

![alt text](Screenshots/67_log.png)

9. feature/uppercase на один коммит впереди main, история пока линейная.

![alt text](Screenshots/68_switch_cat.png)

10-11. Выводится hello строчными: заглавный вариант есть только в feature/uppercase.

![alt text](Screenshots/69_diff.png)

12. Строка -hello (в main) заменена на +HELLO (в feature/uppercase).

![alt text](Screenshots/70_rename.png)

13. Git пишет Fast-forward. main не уходила вперёд, поэтому указатель просто сдвинулся на последний коммит ветки, без нового merge-коммита.

![alt text](Screenshots/71_cat.png)

14. Теперь выводится HELLO.

![alt text](Screenshots/72_branch.png)

15. Ветка удалена. Флаг -d безопасный: git отказал бы, если бы ветка не была влита. Коммиты остались в истории main.

![alt text](Screenshots/73_merge.png)

16. Истории разошлись. 

![alt text](Screenshots/74_log.png)

17. Видна схема со слиянием: две линии сходятся в merge-коммите.

![alt text](Screenshots/75_push.png)

18-19. Обновлённая main отправлена на GitHub. Отчёт со скриншотами лежит в удалённом репозитории. 

# Оценка 5

![alt text](Screenshots/76_branch.png)

1. Создана ветка branch1

![alt text](Screenshots/77_echo_add_commit.png)

2-3. В branch1 создан file.txt с текстом. Изменение зафиксировано в branch1.

![alt text](Screenshots/78_switch_echo.png)

4. На main файла file.txt ещё нет (он есть только в branch1). Создаём одноимённый файл с другим текстом.

![alt text](Screenshots/79_add_commit.png)

5. Теперь обе ветки независимо создали file.txt с разным содержимым.

![alt text](Screenshots/80_log.png)

6. История разошлась на две линии от общего коммита: у branch1 и main разные последние коммиты.

![alt text](Screenshots/81_merge.png)

7. Git сообщает CONFLICT (add/add): Merge conflict in file.txt и Automatic merge failed. Обе ветки добавили файл с разным текстом, автоматически выбрать версию git не может.

![alt text](Screenshots/82_status.png)

8. You have unmerged paths, файл в разделе Unmerged paths как both added: file.txt. Слияние приостановлено до разрешения конфликта.

![alt text](Screenshots/83_cat.png)

9.1. <<<<<<< HEAD	Начало конфликтного блока. Строка между <<<<<<< HEAD и =======	Версия из текущей ветки (main).
=======	Разделитель двух версий.
Строка между ======= и >>>>>>> branch1	Версия из вливаемой ветки (branch1).>>>>>>> branch1	Конец конфликтного блока. 

![alt text](Screenshots/84_result.png)
![alt text](Screenshots/85_result.png)


9.2. Я открыл файл в VSCode, выбрал *Accept Both Changes* и убедился, что маркеры удалены:

![alt text](Screenshots/86_add_commit.png)

9.3 После этого добавил файл в индекс и закоммитил. 

![alt text](Screenshots/87_log.png)

10. git log --oneline --graph показывает, что история двух веток сошлась в merge-коммите ba57507. branch1 и main развивались независимо (в каждой по два коммита с file.txt), а слияние объединило их в main. Конфликт в file.txt разрешён вручную.

![alt text](Screenshots/88_push.png)

11. Всё сделано!