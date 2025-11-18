

//#include "stm32f4xx.h"
//#include "usart.h"
//#include "delay.h"
//ALIENTEK 探索者STM32F407开发板 实验0
//STM32F4工程模板-库函数版本
//技术支持：www.openedv.com
//淘宝店铺：http://eboard.taobao.com
//广州市星翼电子科技有限公司  
//作者：正点原子 @ALIENTEK
//int main(void)
//{
//	u32 t=0;
//	uart_init(115200);
//	delay_init(84);
//	
//	while(1){
//	  printf("t:%d\r\n",t);
//		delay_ms(500);
//		t++;
//	}
//}

/*
手册中讲解到步骤15的时候的main.c源码如下：
#include "stm32f4xx.h"

//ALIENTEK 探索者STM32F407开发板 实验0
//STM32F4工程模板-库函数版本
//技术支持：www.openedv.com
//淘宝店铺：http://eboard.taobao.com
//广州市星翼电子科技有限公司  
//作者：正点原子 @ALIENTEK
  
void Delay(__IO uint32_t nCount);

void Delay(__IO uint32_t nCount)
{
  while(nCount--){}
}

int main(void)
{

  GPIO_InitTypeDef	GPIO_InitStructure;
  RCC_AHB1PeriphClockCmd(RCC_AHB1Periph_GPIOF, ENABLE);

  GPIO_InitStructure.GPIO_Pin = GPIO_Pin_9 | GPIO_Pin_10;
  GPIO_InitStructure.GPIO_Mode = GPIO_Mode_OUT;
  GPIO_InitStructure.GPIO_OType = GPIO_OType_PP;
  GPIO_InitStructure.GPIO_Speed = GPIO_Speed_100MHz;
  GPIO_InitStructure.GPIO_PuPd = GPIO_PuPd_UP;
  GPIO_Init(GPIOF, &GPIO_InitStructure);

  while(1){
		GPIO_SetBits(GPIOF,GPIO_Pin_9|GPIO_Pin_10);
		Delay(0x7FFFFF);
		GPIO_ResetBits(GPIOF,GPIO_Pin_9|GPIO_Pin_10);
		Delay(0x7FFFFF);
	
	}
}
*/

/*********************************************************************
*					 SEGGER Microcontroller GmbH					 *
*						 The Embedded Experts						 *
**********************************************************************
*																	 *
*			 (c) 1995 - 2021 SEGGER Microcontroller GmbH			 *
*																	 *
*		www.segger.com	   Support: support@segger.com				 *
*																	 *
**********************************************************************
*																	 *
*		SEGGER RTT * Real Time Transfer for embedded targets		 *
*																	 *
**********************************************************************
*																	 *
* All rights reserved.												 *
*																	 *
* SEGGER strongly recommends to not make any changes				 *
* to or modify the source code of this software in order to stay	 *
* compatible with the RTT protocol and J-Link.						 *
*																	 *
* Redistribution and use in source and binary forms, with or		 *
* without modification, are permitted provided that the following	 *
* condition is met: 												 *
*																	 *
* o Redistributions of source code must retain the above copyright	 *
*	notice, this condition and the following disclaimer.			 *
*																	 *
* THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND			 *
* CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,		 *
* INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF			 *
* MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE			 *
* DISCLAIMED. IN NO EVENT SHALL SEGGER Microcontroller BE LIABLE FOR *
* ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR			 *
* CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT  *
* OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;	 *
* OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF 	 *
* LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT 		 *
* (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE  *
* USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH	 *
* DAMAGE.															 *
*																	 *
**********************************************************************
*																	 *
*		RTT version: 8.64											*
*																	 *
**********************************************************************

--------- END-OF-HEADER --------------------------------------------
File	: Main_RTT_MenuApp.c
Purpose : Sample application to demonstrate RTT bi-directional functionality
*/
#if 0

#define MAIN_C
#include <stdio.h>
#include <math.h>
#include "SEGGER_RTT.h"


volatile int	_Cnt;
static char rttUpBuf[1024] = {0};

char rtt_up_buffer[1024]; // 上行缓冲区



/*********************************************************************
*
*		main
*/
int main(void)
{
	SEGGER_RTT_ConfigUpBuffer(0, NULL, NULL, 0, SEGGER_RTT_MODE_BLOCK_IF_FIFO_FULL);

	SEGGER_RTT_WriteString(0, RTT_CTRL_TEXT_RED "SEGGER Real-Time-Terminal Sample\r\n\r\n");
	SEGGER_RTT_WriteString(0, RTT_CTRL_TEXT_GREEN "###### Testing SEGGER_printf() ######\r\n");

	SEGGER_RTT_printf(0, "printf Test: %%c, 		'S' : %c.\r\n", 'S');
	SEGGER_RTT_printf(0, "printf Test: %%5c,		'E' : %5c.\r\n", 'E');
	SEGGER_RTT_printf(0, "printf Test: %%-5c,		'G' : %-5c.\r\n", 'G');
	SEGGER_RTT_printf(0, "printf Test: %%5.3c,		'G' : %-5c.\r\n", 'G');
	SEGGER_RTT_printf(0, "printf Test: %%.3c,		'E' : %-5c.\r\n", 'E');
	SEGGER_RTT_printf(0, "printf Test: %%c, 		'R' : %c.\r\n", 'R');

	SEGGER_RTT_printf(0, RTT_CTRL_TEXT_YELLOW "printf Test: %%s,	  \"RTT\" : %s.\r\n", "RTT");
	SEGGER_RTT_printf(0, "printf Test: %%s, \"RTT\\r\\nRocks.\" : %s.\r\n", "RTT\r\nRocks.");

	SEGGER_RTT_printf(0, RTT_CTRL_TEXT_BLUE "printf Test: %%u,		 12345 : %u.\r\n", 12345);
	SEGGER_RTT_printf(0, "printf Test: %%+u,	  12345 : %+u.\r\n", 12345);
	SEGGER_RTT_printf(0, "printf Test: %%.3u,	  12345 : %.3u.\r\n", 12345);
	SEGGER_RTT_printf(0, "printf Test: %%.6u,	  12345 : %.6u.\r\n", 12345);
	SEGGER_RTT_printf(0, "printf Test: %%6.3u,	  12345 : %6.3u.\r\n", 12345);
	SEGGER_RTT_printf(0, "printf Test: %%8.6u,	  12345 : %8.6u.\r\n", 12345);
	SEGGER_RTT_printf(0, "printf Test: %%08u,	  12345 : %08u.\r\n", 12345);
	SEGGER_RTT_printf(0, "printf Test: %%08.6u,   12345 : %08.6u.\r\n", 12345);
	SEGGER_RTT_printf(0, "printf Test: %%0u,	  12345 : %0u.\r\n", 12345);
	SEGGER_RTT_printf(0, "printf Test: %%-.6u,	  12345 : %-.6u.\r\n", 12345);
	SEGGER_RTT_printf(0, "printf Test: %%-6.3u,   12345 : %-6.3u.\r\n", 12345);
	SEGGER_RTT_printf(0, "printf Test: %%-8.6u,   12345 : %-8.6u.\r\n", 12345);
	SEGGER_RTT_printf(0, "printf Test: %%-08u,	  12345 : %-08u.\r\n", 12345);
	SEGGER_RTT_printf(0, "printf Test: %%-08.6u,  12345 : %-08.6u.\r\n", 12345);
	SEGGER_RTT_printf(0, "printf Test: %%-0u,	  12345 : %-0u.\r\n", 12345);

	SEGGER_RTT_printf(0, RTT_CTRL_TEXT_MAGENTA "printf Test: %%u,	   -12345 : %u.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%+u,	 -12345 : %+u.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%.3u,	 -12345 : %.3u.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%.6u,	 -12345 : %.6u.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%6.3u,	 -12345 : %6.3u.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%8.6u,	 -12345 : %8.6u.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%08u,	 -12345 : %08u.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%08.6u,  -12345 : %08.6u.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%0u,	 -12345 : %0u.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%-.6u,	 -12345 : %-.6u.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%-6.3u,  -12345 : %-6.3u.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%-8.6u,  -12345 : %-8.6u.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%-08u,	 -12345 : %-08u.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%-08.6u, -12345 : %-08.6u.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%-0u,	 -12345 : %-0u.\r\n", -12345);

	SEGGER_RTT_printf(0, RTT_CTRL_TEXT_CYAN "printf Test: %%d,		-12345 : %d.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%+d,	 -12345 : %+d.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%.3d,	 -12345 : %.3d.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%.6d,	 -12345 : %.6d.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%6.3d,	 -12345 : %6.3d.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%8.6d,	 -12345 : %8.6d.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%08d,	 -12345 : %08d.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%08.6d,  -12345 : %08.6d.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%0d,	 -12345 : %0d.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%-.6d,	 -12345 : %-.6d.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%-6.3d,  -12345 : %-6.3d.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%-8.6d,  -12345 : %-8.6d.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%-08d,	 -12345 : %-08d.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%-08.6d, -12345 : %-08.6d.\r\n", -12345);
	SEGGER_RTT_printf(0, "printf Test: %%-0d,	 -12345 : %-0d.\r\n", -12345);

	SEGGER_RTT_printf(0, RTT_CTRL_TEXT_WHITE "printf Test: %%x, 	 0x1234ABC : %x.\r\n", 0x1234ABC);
	SEGGER_RTT_printf(0, "printf Test: %%+x,	 0x1234ABC : %+x.\r\n", 0x1234ABC);
	SEGGER_RTT_printf(0, "printf Test: %%.3x,	 0x1234ABC : %.3x.\r\n", 0x1234ABC);
	SEGGER_RTT_printf(0, "printf Test: %%.6x,	 0x1234ABC : %.6x.\r\n", 0x1234ABC);
	SEGGER_RTT_printf(0, "printf Test: %%6.3x,	 0x1234ABC : %6.3x.\r\n", 0x1234ABC);
	SEGGER_RTT_printf(0, "printf Test: %%8.6x,	 0x1234ABC : %8.6x.\r\n", 0x1234ABC);
	SEGGER_RTT_printf(0, "printf Test: %%08x,	 0x1234ABC : %08x.\r\n", 0x1234ABC);
	SEGGER_RTT_printf(0, "printf Test: %%08.6x,  0x1234ABC : %08.6x.\r\n", 0x1234ABC);
	SEGGER_RTT_printf(0, "printf Test: %%0x,	 0x1234ABC : %0x.\r\n", 0x1234ABC);
	SEGGER_RTT_printf(0, "printf Test: %%-.6x,	 0x1234ABC : %-.6x.\r\n", 0x1234ABC);
	SEGGER_RTT_printf(0, "printf Test: %%-6.3x,  0x1234ABC : %-6.3x.\r\n", 0x1234ABC);
	SEGGER_RTT_printf(0, "printf Test: %%-8.6x,  0x1234ABC : %-8.6x.\r\n", 0x1234ABC);
	SEGGER_RTT_printf(0, "printf Test: %%-08x,	 0x1234ABC : %-08x.\r\n", 0x1234ABC);
	SEGGER_RTT_printf(0, "printf Test: %%-08.6x, 0x1234ABC : %-08.6x.\r\n", 0x1234ABC);
	SEGGER_RTT_printf(0, "printf Test: %%-0x,	 0x1234ABC : %-0x.\r\n", 0x1234ABC);

	SEGGER_RTT_printf(0, RTT_CTRL_TEXT_BRIGHT_RED "printf Test: %%p,	  &_Cnt 	 : %p.\r\n", &_Cnt);

	SEGGER_RTT_WriteString(0, 
		RTT_CTRL_RESET "Red: " \
		RTT_CTRL_TEXT_RED "This text is red. " \
		RTT_CTRL_TEXT_BLACK "" \
		RTT_CTRL_BG_BRIGHT_GREEN "This background is green. " \
		RTT_CTRL_RESET "Normal text again.\r\n");
	SEGGER_RTT_WriteString(0, "###### SEGGER_printf() Tests done. ######\r\n");
	do 
	{
		_Cnt ++;
	}
	while(1);
	
#if 0
	static float phase = 0.0f;
    const float amplitude = 100.0f;
    const float frequency = 1.0f; // Hz
	// 初始化 RTT 上行缓冲区，格式符为 "JScope_t4f4u4"
	SEGGER_RTT_ConfigUpBuffer(1,				  // 缓冲区索引
							  "JScope_t4f4",	  // 格式符
							  rtt_up_buffer,	  // 缓冲区指针
							  sizeof(rtt_up_buffer), // 缓冲区大小
							  SEGGER_RTT_MODE_NO_BLOCK_SKIP); // 模式
	while (1)
	{
		for (int i = 0; i < 100; i++) {
		    float time = (float)i * 0.01f;
		    float value = amplitude * sinf(2 * 3.14159f * frequency * time + phase);
		    
			 SEGGER_RTT_Write(1, &value, sizeof(value));
		}
		phase += 0.1f;
	}
#endif
    

}
#endif

#include "SEGGER_RTT.h"
#include "stm32f4xx.h"

// 将缓冲区定义为全局变量，不占用栈空间
char rtt_up_buffer[4096];
// 配置多个上行通道
char channel1_buffer[1024];
char channel2_buffer[1024];
int value = 1120;

// 使用DWT进行精确延时
void DWT_Delay(uint32_t us) {
    uint32_t start = DWT->CYCCNT;
    uint32_t cycles = us * (SystemCoreClock / 1000000);
    while ((DWT->CYCCNT - start) < cycles) {
        __NOP();
    }
}

int main(void) {
    
    int state = 10;
    // 初始化DWT
    CoreDebug->DEMCR |= CoreDebug_DEMCR_TRCENA_Msk;
    DWT->CYCCNT = 0;
    DWT->CTRL |= DWT_CTRL_CYCCNTENA_Msk;
    
    // 配置RTT - 使用全局缓冲区
#if 0
    int result = SEGGER_RTT_ConfigUpBuffer(1, "JScope_u4", rtt_up_buffer, 
                                         sizeof(rtt_up_buffer), 
                                         SEGGER_RTT_MODE_NO_BLOCK_SKIP);
#endif
    
	//SEGGER_RTT_ConfigUpBuffer(0, NULL, NULL, 0, SEGGER_RTT_MODE_BLOCK_IF_FIFO_FULL);
	//SEGGER_RTT_ConfigUpBuffer(1, "MyChannel1", &rtt_up_buffer[0], sizeof(rtt_up_buffer), SEGGER_RTT_MODE_NO_BLOCK_SKIP); 
    // 调试输出：检查配置结果
#if 0
    SEGGER_RTT_WriteString(1, "SEGGER_RTT_WriteString Configuration started...\r\n");
	SEGGER_RTT_TerminalOut(1, RTT_CTRL_TEXT_BRIGHT_RED"Counter overflow!\n");
	SEGGER_RTT_printf(1, "SEGGER_RTT_printf Configuration started...\r\n");
#endif
#if 0
	// 输出到终端0（默认）
	SEGGER_RTT_TerminalOut(0, "This appears in Terminal 0\n");
	
	// 输出到终端1（会自动创建新标签页）
	SEGGER_RTT_TerminalOut(1, RTT_CTRL_TEXT_BRIGHT_RED"Terminal 1 - Red text\n");
	
	// 输出到终端2  
	SEGGER_RTT_TerminalOut(2, RTT_CTRL_TEXT_BRIGHT_GREEN"Terminal 2 - Green text\n");
#endif
	
#if 0
	SEGGER_RTT_ConfigUpBuffer(1, "MyChannel1", channel1_buffer, 
							 sizeof(channel1_buffer), SEGGER_RTT_MODE_NO_BLOCK_SKIP);
	SEGGER_RTT_ConfigUpBuffer(2, "MyChannel2", channel2_buffer, 
							 sizeof(channel2_buffer), SEGGER_RTT_MODE_NO_BLOCK_SKIP);
#endif
	SEGGER_RTT_printf(0, "Channel 2 data: %d\n", state);
	state = 1000;

	// 选择通道-方法一
	SEGGER_RTT_printf(0, "SEGGER_RTT_printf Channel 2 data, state = %d\r\n", state);
#if 0
	SEGGER_RTT_TerminalOut(0, "SEGGER_RTT_TerminalOut Channel 0 data\n");
	SEGGER_RTT_TerminalOut(1, "SEGGER_RTT_TerminalOut Channel 1 data\n");
	SEGGER_RTT_TerminalOut(2, "SEGGER_RTT_TerminalOut Channel 2 data\n");
	SEGGER_RTT_TerminalOut(3, "SEGGER_RTT_TerminalOut Channel 3 data\n");
	// 选择通道-方法二
	SEGGER_RTT_printf(0, "SEGGER_RTT_printf Channel 0 data\r\n");
	SEGGER_RTT_SetTerminal(1); 
    SEGGER_RTT_WriteString(0, 
             RTT_CTRL_RESET"Red: " \
             RTT_CTRL_TEXT_RED"This text is red. " \
             RTT_CTRL_TEXT_BLACK"" \
             RTT_CTRL_BG_BRIGHT_GREEN"This background is green. " \
             RTT_CTRL_RESET"Normal text again.\r\n"); 
	SEGGER_RTT_printf(0, "SEGGER_RTT_printf Channel 1 data\r\n");
	SEGGER_RTT_SetTerminal(2); 
 	SEGGER_RTT_WriteString(0, RTT_CTRL_TEXT_BRIGHT_GREEN"KEY_DOWN_K2, ArmFly Real-Time-Terminal Sample\r\n");
#endif

#if 0
    
    if (result == 0) {
        SEGGER_RTT_WriteString(1, "ERROR: RTT configuration failed!\r\n");
    } else {
        SEGGER_RTT_WriteString(1, "SUCCESS: RTT configuration OK\r\n");
        
        // 获取并打印通道信息
        SEGGER_RTT_WriteString(1, "Channel name: ");
        SEGGER_RTT_WriteString(1, "JScope_u4");
        SEGGER_RTT_WriteString(1, "\r\n");
    }
    while (1) {
        unsigned int sample;
        
        // 生成方波信号
        sample = (state == 0) ? 100 : 0;
        state = 1 - state;
        
        // 发送数据
        SEGGER_RTT_WriteString(0, "###### SEGGER_printf() Tests done. ######\r\n");
        SEGGER_RTT_Write(1, &sample, sizeof(sample));
        // 精确延时10ms
        DWT_Delay(10000);
    }
#endif
}





#if 0
#include "SEGGER_RTT.h"

static void _Delay(int period) {
  int i = 100000*period;
  do { ; } while (i--);
}

int main(void) {
  int Cnt = 0;

  SEGGER_RTT_Init();
  SEGGER_RTT_WriteString(0, "Hello World from SEGGER!\n");
  do {
    SEGGER_RTT_printf(0, "%sCounter: %s%d\n",
                          RTT_CTRL_TEXT_BRIGHT_WHITE,
                          RTT_CTRL_TEXT_BRIGHT_GREEN,
                          Cnt);
    if (Cnt > 100) {
      SEGGER_RTT_TerminalOut(1, RTT_CTRL_TEXT_BRIGHT_RED"Counter overflow!\n");
      Cnt = 0;
    }
    _Delay(100);
    Cnt++;
  } while (1);

}
#endif



#if 0
/*********************************************************************
*                    SEGGER Microcontroller GmbH                     *
*       Solutions for real time microcontroller applications         *
**********************************************************************
*                                                                    *
*            (c) 1995 - 2021 SEGGER Microcontroller GmbH             *
*                                                                    *
*       www.segger.com     Support: support@segger.com               *
*                                                                    *
**********************************************************************
*                                                                    *
* All rights reserved.                                               *
*                                                                    *
* * This software may in its unmodified form be freely redistributed *
*   in source form.                                                  *
* * The source code may be modified, provided the source code        *
*   retains the above copyright notice, this list of conditions and  *
*   the following disclaimer.                                        *
* * Modified versions of this software in source or linkable form    *
*   may not be distributed without prior consent of SEGGER.          *
* * This software may only be used for communication with SEGGER     *
*   J-Link debug probes.                                             *
*                                                                    *
* THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND             *
* CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,        *
* INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF           *
* MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE           *
* DISCLAIMED. IN NO EVENT SHALL SEGGER Microcontroller BE LIABLE FOR *
* ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR           *
* CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT  *
* OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;    *
* OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF      *
* LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT          *
* (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE  *
* USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH   *
* DAMAGE.                                                            *
*                                                                    *
**********************************************************************
---------------------------END-OF-HEADER------------------------------
  Sample implementation for using J-Scope with RTT

  Generates 3 sine waveforms and sends data to J-Scope application
  using RTT.   
*/

#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include "SEGGER_RTT.h"

#define PI 3.14159265358979323846f

#define SINUS_SAMPLE_DATA  500 // Number of Sinus samples per 90
#define SINUS_SCALE      12000 // SIN_MAX = sin(90) = 1 * SINUS_SCALE (PI/2*SINUS_SCALE)

char JS_RTT_UpBuffer[4096];    // J-Scope RTT Buffer
int  JS_RTT_Channel = 1;       // J-Scope RTT Channel

/* Static sinus lookup table */ 
static unsigned _aSin[SINUS_SAMPLE_DATA];
static unsigned _SinAShift;
static unsigned _SinBShift;
static unsigned _SinCShift;

int Sine1;                     // Sine wave 1 
int Sine2;                     // Sine wave 2 
int Sine3;                     // Sine wave 3 

/*********************************************************************
*
*       _CalcSinusData()
*
* Function description
*   Fills _aSin[SINUS_SAMPLE_DATA] with data values 
*  
*/
static void _CalcSinusData(void) {
  unsigned i;
  for (i = 0; i < SINUS_SAMPLE_DATA; i++) {
    _aSin[i] = (sin((float)i * PI / (2. * SINUS_SAMPLE_DATA)) * SINUS_SCALE); // Calcs sin data for 0-90? (0-PI/2)
  }
  _SinAShift = SINUS_SAMPLE_DATA * 0.00000f;
  _SinBShift = SINUS_SAMPLE_DATA * 1.33333f;
  _SinCShift = SINUS_SAMPLE_DATA * 2.66667f;
}

/*********************************************************************
*
*       _GetSinVal()
*
* Function description
*   Returns the corresponding y-value for the x-Value passed
*
*  Parameter
*    XVal - 0 <= XVal < (4 * SINUS_SAMPLE_DATA)
*/
int _GetSinVal(unsigned XVal) {
  switch (XVal / SINUS_SAMPLE_DATA) {
  case 0:
    return _aSin[XVal];                                          // Values 0?-90?   = "normal"
  case 1:
    return _aSin[(((2 * SINUS_SAMPLE_DATA) - 1) - XVal)];        // Values 90?-180? = 0?-90? in reverse order (=> 89? <=> 91?; 30? <=> 150? etc)
  case 2:
    return _aSin[XVal - (2 * SINUS_SAMPLE_DATA)] * (-1);         //Values 180?-270? = 0-90? inverted
  case 3:
    return _aSin[(((4 * SINUS_SAMPLE_DATA) - 1) - XVal)] * (-1); //Values 270?-360? = 90?-180? inverted
  default:
    return 0;
  }
}

void SineLUT(void) {
  //
  // RTT block structure
  //
  #pragma pack(push, 1)
  struct {
    signed int Sine1;
    signed int Sine2;
    signed int Sine3;
  } acValBuffer;
  #pragma pack(pop)

  static unsigned XCnt;

  Sine1 = _GetSinVal((XCnt + _SinAShift) % (4 * SINUS_SAMPLE_DATA));
  Sine2 = _GetSinVal((XCnt + _SinBShift) % (4 * SINUS_SAMPLE_DATA));
  Sine3 = _GetSinVal((XCnt + _SinCShift) % (4 * SINUS_SAMPLE_DATA));
  //
  // Send over RTT channel
  //
  acValBuffer.Sine1 = Sine1;
  acValBuffer.Sine2 = Sine2;
  acValBuffer.Sine3 = Sine3;
  SEGGER_RTT_Write(JS_RTT_Channel, &acValBuffer, sizeof(acValBuffer));
  XCnt++;
}

int main(void) {
  SEGGER_RTT_ConfigUpBuffer(JS_RTT_Channel, "JScope_I4I4I4", &JS_RTT_UpBuffer[0], sizeof(JS_RTT_UpBuffer), SEGGER_RTT_MODE_BLOCK_IF_FIFO_FULL);
  _CalcSinusData(); // Init sinus lookup table
  while (1) {
    SineLUT();
  }
}
#endif


/*************************** End of file ****************************/
