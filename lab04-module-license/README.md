Q1：MODULE_LICENSE() 的用途是什麼？
宣告 Module 的授權類型，Kernel 會根據授權資訊判斷是否設定相關 Taint Flags，以及是否允許使用 GPL-only Symbols。

Q2：MODULE_AUTHOR() 和 MODULE_DESCRIPTION() 的用途是什麼？
分別記錄 Module 的作者及功能描述，方便其他開發者辨識及了解 Module。

Q3：Module Metadata 儲存在哪裡？
儲存於 .ko ELF 檔案中的 .modinfo Section，可以透過 modinfo 或 readelf -p .modinfo 查看。

Q4：什麼是 Tainted Kernel？
Kernel 使用 Taint Flags 記錄特殊的執行狀態，例如載入 Out-of-tree Module、專有授權 Module 或發生 Kernel Warning，方便後續除錯及問題追蹤。Tainted 不一定代表 Kernel 發生錯誤。

Q5：EXPORT_SYMBOL() 和 EXPORT_SYMBOL_GPL() 有什麼差異？
EXPORT_SYMBOL() 匯出的符號可供不同授權類型的 Module 使用；EXPORT_SYMBOL_GPL() 匯出的符號則僅允許被 Kernel 認定為 GPL 相容授權的 Module 使用。

Q6：如果沒有宣告 MODULE_LICENSE() 會怎樣？
現代 Linux Kernel 的 Kbuild 通常會在 MODPOST 階段報錯。如果缺少授權資訊的 Module 被成功載入，Kernel 會將其視為未指定授權，設定相關 Taint Flag，並限制其使用 GPL-only Symbols。