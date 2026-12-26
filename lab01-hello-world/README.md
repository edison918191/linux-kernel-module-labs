Q1：為什麼 Kernel Module 不需要 main()？
Kernel Module 不是獨立的 Process，而是動態載入 Kernel 的程式碼，其生命週期由 Kernel 管理，載入時呼叫 init_module()，卸載時呼叫 cleanup_module()。

Q2：為什麼使用 pr_info() 而不是 printf()？
printf() 是 User Space 的 C Standard Library 提供的函式。Kernel 不使用 libc，而是透過 printk() 或 pr_info() 將訊息寫入 Kernel Log Ring Buffer。

Q3：如果 init_module() 回傳 -1，Module 會成功載入嗎？
不會。回傳 0 表示初始化成功，回傳負數表示初始化失敗。初始化失敗時，必須自行釋放先前取得的資源，因為 Kernel 不會呼叫 cleanup_module()。

Q4：當 init_module() 執行結束後，Module 會立即被卸載嗎？
不會。初始化成功後，Module 會繼續駐留在 Kernel 記憶體中，直到透過 rmmod 成功卸載。

Q5：為什麼需要使用 Kbuild，而不是直接使用 GCC？
Kernel Module 必須符合目標 Kernel 的架構、組態及建置要求。Kbuild 負責管理編譯參數、Kernel Headers、符號檢查、Module Metadata 及連結流程，最終產生可載入的 .ko 檔案。