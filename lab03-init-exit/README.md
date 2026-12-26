Q1：__init 的用途是什麼？
將初始化函式放入 .init.text Section，使 Kernel 能在初始化完成後釋放該函式占用的記憶體。

Q2：__initdata 和 __init 有什麼差異？
兩者都是為了節省記憶體。__init 用於初始化函式，__initdata 用於初始化階段使用的變數，分別存放於 .init.text 和 .init.data Section。

Q3：__exit 的用途是什麼？
標記 Module 的清理函式，將其放入 .exit.text Section。對於 Built-in Driver，清理函式可以在建置階段被捨棄；對於 Loadable Module，則需要保留以供卸載時使用。

Q4：為什麼 Built-in Driver 不需要 Module 卸載函式？
因為 Built-in Driver 已經直接編譯進 Kernel Image，不能透過 rmmod 卸載，因此不需要 Module 卸載時使用的清理函式。

Q5：初始化完成後，還能呼叫 __init 函式或存取 __initdata 變數嗎？
不能。因為這些函式及變數所占用的記憶體可能已經被釋放，繼續使用可能導致非法記憶體存取。