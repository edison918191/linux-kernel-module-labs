Q1：module_init() 和 module_exit() 的用途是什麼？
指定 Kernel Module 載入和卸載時應執行的函式，讓開發者可以自訂函式名稱，不必固定使用 init_module() 和 cleanup_module()。

Q2：為什麼初始化及清理函式使用 static？
限制函式的可見範圍，使其只能在目前的 C 原始檔中直接透過名稱存取，避免不必要的全域符號及命名衝突。

Q3：Lab 01 與 Lab 02 的執行結果有什麼差異？
兩者的基本載入及卸載行為相同，但 Lab 02 使用註冊巨集自訂函式名稱，是 Kernel Module 開發中較常用的寫法。