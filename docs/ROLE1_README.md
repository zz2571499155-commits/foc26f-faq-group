# 角色 1：文件读写模块

这份代码只负责把一类 FAQ 读入内存、修改内存列表并保存。它不实现菜单、密码、导入文件或关键词搜索。

## 三个文件

- `src/faq_store.h` 是四人共用的接口。其他组员只要包含这个头文件，就能调用角色 1 的函数。
- `src/faq_store.c` 是接口的实现。类别文件使用 `Q: ...`、`A: ...` 两行表示一条问答。`C:` 只出现在导入文件中，由角色 3 读取。
- `examples/role1_demo.c` 是练习程序，让你单独测试读取和追加。最终课程程序的主菜单由角色 4 编写，所以演示文件不需要并入最终程序。

## 最重要的数据结构

`FAQEntry` 保存一条问题与答案。每个字符数组有 256 个位置，其中一个位置用于字符串结尾 `\0`，实际文字最多 255 个字符。

`FAQList` 保存一类问答。`items` 指向数组，`count` 是当前条数，`capacity` 是数组已分配的容量。新增时如果容量不够，`faq_list_add` 用 `realloc` 扩大数组。用完必须调用 `faq_list_free`。

## 函数怎样配合

1. `faq_list_init` 把列表设为空。任何第一次使用的 `FAQList` 都先调用它。
2. `faq_load` 根据类别名称打开对应的 `.txt` 文件，把其中的 `Q:`、`A:` 配对读入列表。如果文件尚不存在，得到空列表。
3. `faq_list_add` 只增加内存中的一条问答。它本身不会写文件。
4. `faq_save` 把整个列表写回该类别文件。它先写 `.tmp`，把旧文件临时改名为 `.bak`，再用新文件替换。若程序在中途停止，下次读取会尝试从 `.bak` 恢复旧文件。
5. `faq_append` 是“读取 → 加一条 → 保存”的组合，供手动新增和导入调用。
6. `faq_list_free` 释放列表占用的内存。

所有函数用 `FAQStatus` 告诉调用者成功或失败。其他组员调用后应检查返回值。`FAQ_CATEGORIES` 的顺序已经是作业要求的升序。可以通过 `faq_load` 后检查 `list.count > 0` 来判断该类别是否显示在菜单里。

## 演示运行

使用 GCC 时，在仓库根目录的 PowerShell 中运行：

```text
mkdir data
gcc -std=c11 -Wall -Wextra -pedantic -Isrc src/faq_store.c examples/role1_demo.c -o role1_demo.exe
.\role1_demo.exe add data "Transportation" "Where is the bus stop?" "Near the gate."
.\role1_demo.exe list data "Transportation"
```

运行后查看 `data/Transportation.txt`。再次执行 `list`，确认程序重启后仍能读到问答。再往同一类加一条并检查顺序。

## 与其他组员交接

- 角色 2 调用 `faq_load` 读取每个类别，检查 `count`，再显示列表和执行搜索。
- 角色 3 调用 `faq_append` 新增或导入。删除或修改时先 `faq_load`，在内存中处理列表，最后 `faq_save`。跨类别修改要分别保存旧类和新类。
- 角色 4 负责把正式程序的 `.c` 一起编译，并保证运行目录能找到类别文件。`examples/role1_demo.c` 有自己的 `main`，不要和角色 4 的 `main.c` 一起编译。

课程要求各成员自行编写负责代码。请逐个函数读懂并能解释，再与组员讨论是否需要调整接口。

