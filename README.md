## platformio开发stm32 + clang-format格式化

## 使用方法

1. `git clone https://gitee.com/hanesheng/stm32f10x_pio_template.git` {项目名字}
2. 使用VS Code打开项目文件
    - 2.1 删除`.git`，初始化为自己的仓库方便上传保存。 
3. 安装`PlatformIO IDE`插件
4. 完成安装后，会出现链接错误的情况。应该是因为我们添加了3.5的标准开发库文件，和插件帮你下载的库冲突了。
5. 为了解决4，我们需要去删除一些文件。
    - 打开文件资源管理器:`C:\Users\{Username}\.platformio`
    - 删除 `.platformio\packages\framework-cmsis-stm32f1\Source\Templates\gcc`下**除了`link`文件夹**的所有文件。
    - 删除 `.platformio\packages\framework-cmsis-stm32f1\Include`下所有文件。

## mapping：
Core <->  include

Lib  <->  src/STM32F10x_StdPeriph_Driver

User <->  src