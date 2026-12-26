/*
 * hello-4.c - 示範 Module 文件及資訊宣告。
 */

#include <linux/init.h>    /* 巨集所需的標頭檔 */
#include <linux/module.h>  /* 所有 Module 所需的標頭檔 */
#include <linux/printk.h>  /* pr_info() 所需的標頭檔 */

MODULE_LICENSE("GPL");                      // 設定 Module 授權為 GPL
MODULE_AUTHOR("Edison");                     // 設定 Module 作者資訊
MODULE_DESCRIPTION("A sample driver");      // 設定 Module 描述資訊

static int __init init_hello_4(void)
{
    pr_info("Hello, world 4\n");
    return 0;
}

static void __exit cleanup_hello_4(void)
{
    pr_info("Goodbye, world 4\n");
}

module_init(init_hello_4);
module_exit(cleanup_hello_4);