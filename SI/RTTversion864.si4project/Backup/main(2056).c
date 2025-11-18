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

}
#endif

#if 0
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
int g_state = 10;


int main(void) {
    
    int state = 10;
	
    SEGGER_RTT_Init();
    // 配置RTT - 使用全局缓冲区
    SEGGER_RTT_ConfigUpBuffer(0, "JScope_u4", rtt_up_buffer, 
                                         sizeof(rtt_up_buffer), 
                                         SEGGER_RTT_MODE_NO_BLOCK_SKIP);
    // 调试输出：检查配置结果
	
#if 0
	SEGGER_RTT_ConfigUpBuffer(1, "MyChannel1", channel1_buffer, 
							 sizeof(channel1_buffer), SEGGER_RTT_MODE_NO_BLOCK_SKIP);
	SEGGER_RTT_ConfigUpBuffer(2, "MyChannel2", channel2_buffer, 
							 sizeof(channel2_buffer), SEGGER_RTT_MODE_NO_BLOCK_SKIP);
#endif

#if 0
	SEGGER_RTT_Init();//可有可无
	
	SEGGER_RTT_printf(0, "Channel 0 data: %d\n", state);
	state = 1000;
	SEGGER_RTT_printf(0, "Channel 0 data: %d\n", state);
	
	SEGGER_RTT_SetTerminal(2); 
	SEGGER_RTT_printf(0, "Channel 2 data: %d\n", g_state );
	g_state = 1000;
	SEGGER_RTT_printf(0, "Channel 2 data: %d\n", g_state );
#endif


#if 0
	// 选择通道-方法一	
	SEGGER_RTT_TerminalOut(0, RTT_CTRL_TEXT_RED"SEGGER_RTT_TerminalOut Channel 0 data\n");
	SEGGER_RTT_TerminalOut(1, RTT_CTRL_TEXT_GREEN"SEGGER_RTT_TerminalOut Channel 1 data\n");
	SEGGER_RTT_TerminalOut(2, RTT_CTRL_TEXT_YELLOW"SEGGER_RTT_TerminalOut Channel 2 data\n");
	SEGGER_RTT_TerminalOut(3, RTT_CTRL_TEXT_BLUE"SEGGER_RTT_TerminalOut Channel 3 data\n");
	// 选择通道-方法二
	SEGGER_RTT_printf(0, RTT_CTRL_TEXT_RED"SEGGER_RTT_printf Channel 0 data\r\n");
	SEGGER_RTT_SetTerminal(1); 
	SEGGER_RTT_printf(0, RTT_CTRL_TEXT_GREEN"SEGGER_RTT_printf Channel 1 data\n");
    SEGGER_RTT_WriteString(0, RTT_CTRL_TEXT_GREEN"SEGGER_RTT_WriteString Channel 1 data\r\n"); 

	SEGGER_RTT_SetTerminal(2); 
	SEGGER_RTT_printf(0, RTT_CTRL_TEXT_YELLOW"SEGGER_RTT_printf Channel 2 data\n");
    SEGGER_RTT_WriteString(0, RTT_CTRL_TEXT_YELLOW"SEGGER_RTT_WriteString Channel 2 data\r\n"); 

	SEGGER_RTT_SetTerminal(3); 
	SEGGER_RTT_printf(0, RTT_CTRL_TEXT_BLUE"SEGGER_RTT_printf Channel 3 data\n");
    SEGGER_RTT_WriteString(0, RTT_CTRL_TEXT_BLUE"SEGGER_RTT_WriteString Channel 3 ！！data\r\n"); 
#endif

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


#if 0
#include "SEGGER_RTT.h"
#include <math.h>


char JS_RTT_UpBuffer[4096];    // J-Scope RTT Buffer
int  JS_RTT_Channel = 1;       // J-Scope RTT Channel

#if 0
#pragma pack(push, 1)
struct {
  unsigned int vU32;
  signed   int vI32;
} acValBuffer;
#pragma pack(pop)
#endif

#pragma pack(push, 1)
struct {
	float time;
	float value;
} acValBuffer;
#pragma pack(pop)

static void _Delay(int period) {
  int i = 100000*period;
  do { ; } while (i--);
}

void generate_waveform_data(void) {
    static float phase = 0.0f;
    const float amplitude = 100.0f;
    const float frequency = 1.0f; // Hz
    
    for (int i = 0; i < 100; i++) {
        acValBuffer.time = (float)i * 0.01f;
        acValBuffer.value = amplitude * sinf(2 * 3.14159f * frequency * acValBuffer.time + phase);
        
        // CSV格式输出，便于RTT Viewer或其他工具绘图
		SEGGER_RTT_Write(JS_RTT_Channel, &acValBuffer, sizeof(acValBuffer));
        SEGGER_RTT_SetTerminal(2); 
        SEGGER_RTT_printf(0, "%.3f, %.3f\r\n", acValBuffer.time, acValBuffer.value);
		_Delay(100);
    }
    phase += 0.1f;
}


int main(void) {
  
//  int i;

#if 0
	SEGGER_RTT_ConfigUpBuffer(JS_RTT_Channel, "JScope_U4I4", &JS_RTT_UpBuffer[0], \
  	sizeof(JS_RTT_UpBuffer), SEGGER_RTT_MODE_BLOCK_IF_FIFO_FULL);
#endif
	SEGGER_RTT_ConfigUpBuffer(JS_RTT_Channel, "JScope_f4f4", &JS_RTT_UpBuffer[0], \
  	sizeof(JS_RTT_UpBuffer), SEGGER_RTT_MODE_NO_BLOCK_SKIP);


  while (1) 
  {
#if 0

    if (i > 0) 
	{
      acValBuffer.vU32 =  100;
      acValBuffer.vI32 = -100;
      i = 0;
    } 
	else
	{
      acValBuffer.vU32 = 0;
      acValBuffer.vI32 = 0;
      i++;
    }
    SEGGER_RTT_Write(JS_RTT_Channel, &acValBuffer, sizeof(acValBuffer));
	SEGGER_RTT_SetTerminal(2); 
	SEGGER_RTT_printf(0, "Channel 2 data: %d\n", acValBuffer.vU32 );
	SEGGER_RTT_printf(0, "Channel 2 data: %d\n", acValBuffer.vI32 );
	_Delay(100);
#endif
	generate_waveform_data();
  }
}
#endif



#include "DEBUG_RTT.h"
#include "system_stm32f4xx.h"
#include "sys_tick.h" 
#include <stdio.h>
#include <stdint.h>
#include <string.h>
#include <math.h>

// 测试数据结构
typedef struct {
    float temperature;
    float humidity;
    float pressure;
    uint32_t timestamp;
} sensor_data_t;

// 模拟传感器数据
sensor_data_t g_sensor_data = {25.5f, 60.0f, 1013.25f, 0};

// 函数声明
void test_basic_output(void);
void test_leveled_output(void);
void test_jscope_output(void);
void test_edge_cases(void);
void test_performance(void);

int main(void) {
	//SysTick_Init();
    // 初始化 RTT 调试系统
    DBG_INIT();

    DBG_PRINTF("=== RTT Debug System Test Started ===\n");
    DBG_PRINTF("System Core Clock: %lu Hz\n", SystemCoreClock);
    DBG_INFO("RTT Version: V864\n");
    DBG_INFO("Debug Level: %d\n", CURRENT_DEBUG_LEVEL);

#if 0
    // 配置 J-Scope
    DBG_JS_CFG("JScope_Config");
    DBG_INFO("J-Scope configured with %d bytes buffer\n", sizeof(JS_RTT_UpBuffer));
#endif

    // 执行各项测试
    test_basic_output();
    test_leveled_output(); 
//    test_jscope_output();
#if 0
    test_edge_cases();
    test_performance();
#endif


    
    DBG_INFO("=== All Tests Completed ===\n");
    
    return 0;
}

/**
 * @brief 测试基础输出功能
 */
void test_basic_output(void) {
    DBG_INFO("--- Testing Basic Output ---\n");
    
    // 测试 DBG_PRINTF
    DBG_PRINTF("Basic printf: Integer=%d, Float=%.2f, String=%s\n", 42, 3.14159f, "hello");
    
    // 测试 DBG_WRITE_STR
    DBG_WRITE_STR("Direct string output without formatting\n");
    DBG_WRITE_STR("Multiple line test:\n");
    DBG_WRITE_STR("Line 1\n");
    DBG_WRITE_STR("Line 2\n");
    DBG_WRITE_STR("Line 3\n");
    
    // 测试混合使用
    DBG_PRINTF("Mixed: ");
    DBG_WRITE_STR("This is a combined message\n");
    
    DBG_INFO("Basic output test completed\n");
}

/**
 * @brief 测试分级输出功能
 */
void test_leveled_output(void) {
    DBG_INFO("--- Testing Leveled Output ---\n");
    
    // 根据当前调试级别输出相应信息
    DBG_ERROR("This is an ERROR message with code: %d\n", 0xDEADBEEF);
    DBG_WARNING("This is a WARNING message for threshold: %.1f\n", 75.5f);
    DBG_INFO("This is an INFO message with count: %d\n", 100);
    DBG_DEBUG("This is a DEBUG message with detailed info\n");
    DBG_VERBOSE("This is a VERBOSE message with extra details\n");
    
    // 模拟不同场景的分级输出
    int error_count = 3;
    float cpu_usage = 85.7f;
    const char* module_name = "SensorModule";
    
    if (error_count > 0) {
        DBG_ERROR("Module %s has %d errors\n", module_name, error_count);
    }
    
    if (cpu_usage > 80.0f) {
        DBG_WARNING("High CPU usage: %.1f%%\n", cpu_usage);
    }
    
    DBG_INFO("Module %s initialized successfully\n", module_name);
    DBG_DEBUG("Debug info: errors=%d, cpu=%.1f\n", error_count, cpu_usage);
    
    DBG_INFO("Leveled output test completed\n");
		DBG_ERROR("This is an ERROR message with code: %d\n", 0xDEADBEEF);
    DBG_WARNING("This is a WARNING message for threshold: %.1f\n", 75.5f);
    DBG_INFO("This is an INFO message with count: %d\n", 100);
    DBG_DEBUG("This is a DEBUG message with detailed info\n");
    DBG_VERBOSE("This is a VERBOSE message with extra details\n");
}

/**
 * @brief 测试 J-Scope 数据输出
 */
void test_jscope_output(void) {
    DBG_INFO("--- Testing J-Scope Output ---\n");
    
    // 测试基本数据类型
    int32_t int_value = 12345;
    float float_value = 2.71828f;
    double double_value = 3.1415926535;
    
    DBG_INFO("Sending basic data types to J-Scope...\n");
    DBG_WRITE(int_value);
    DBG_WRITE(float_value); 
    DBG_WRITE(double_value);
    
    // 测试结构体数据
    DBG_INFO("Sending structure data to J-Scope...\n");
    for (int i = 0; i < 10; i++) {
        g_sensor_data.temperature = 20.0f + i * 0.5f;
        g_sensor_data.humidity = 50.0f + i * 2.0f;
        g_sensor_data.pressure = 1000.0f + i * 1.5f;
        g_sensor_data.timestamp = i * 1000;
        
        DBG_WRITE(g_sensor_data);
        
        DBG_DEBUG("J-Scope data %d: T=%.1f, H=%.1f, P=%.1f\n",\
			i, g_sensor_data.temperature, g_sensor_data.humidity, g_sensor_data.pressure);
    }
    
    // 测试数组数据
    DBG_INFO("Sending array data to J-Scope...\n");
    uint16_t adc_samples[8] = {100, 200, 300, 400, 500, 600, 700, 800};
    for (int i = 0; i < 8; i++) {
        DBG_WRITE(adc_samples[i]);
    }
    
    DBG_INFO("J-Scope output test completed\n");
}

/**
 * @brief 测试边界情况和特殊格式
 */
void test_edge_cases(void) {
    DBG_INFO("--- Testing Edge Cases ---\n");
    
    // 测试空消息
    DBG_INFO("");  // 空消息
    DBG_PRINTF(""); // 空格式化
    
    // 测试特殊字符
    DBG_INFO("Special chars: Tab\tNewline\nCarriageReturn\r\n");
    DBG_INFO("Unicode test: 中文测试\n");
    
    // 测试长消息
    char long_message[256];
    memset(long_message, 'A', 255);
    long_message[255] = '\0';
    DBG_INFO("Long message test: %s\n", long_message);
    
    // 测试各种数据类型
    DBG_INFO("Data types: char=%c, short=%d, int=%d, long=%ld\n", 
             'X', 123, 4567, 890123L);
    DBG_INFO("Floats: %.2f, %.4f, %e\n", 1.234f, 5.6789f, 9.8765e10f);
    
    // 测试指针
    int test_var = 42;
    DBG_DEBUG("Pointer: %p, Value: %d\n", &test_var, test_var);
    
    // 测试条件编译（在不同调试级别下的行为）
    #if (CURRENT_DEBUG_LEVEL >= DBG_LEVEL_DEBUG)
    DBG_INFO("Debug level allows DEBUG messages\n");
    #else
    DBG_INFO("Debug level does not show DEBUG messages\n");
    #endif
    
    #if (CURRENT_DEBUG_LEVEL >= DBG_LEVEL_VERBOSE)
    DBG_INFO("Debug level allows VERBOSE messages\n");
    #else
    DBG_INFO("Debug level does not show VERBOSE messages\n");
    #endif
    
    DBG_INFO("Edge cases test completed\n");
}

/**
 * @brief 测试性能和实时性
 */
void test_performance(void) {
    DBG_INFO("--- Testing Performance ---\n");
    
    uint32_t start_time = GetTick_ms();
    int iterations = 100;
    
    // 测试大量输出性能
    for (int i = 0; i < iterations; i++) {
        DBG_DEBUG("Performance test iteration %d\n", i);
        
        // 同时发送数据到 J-Scope
        float performance_data = i * 0.1f;
        DBG_WRITE(performance_data);
    }
    
    uint32_t end_time = GetTick_ms();
    uint32_t duration = end_time - start_time;
    
    DBG_INFO("Performance test: %d iterations in %lu ms\n", 
             iterations, duration);
    DBG_INFO("Average time per iteration: %.2f ms\n", 
             (float)duration / iterations);
    
    // 测试实时数据流
    DBG_INFO("Starting real-time data stream test...\n");
    start_time = GetTick_ms();
    
    while ((GetTick_ms() - start_time) < 5000) { // 运行5秒
        static uint32_t counter = 0;
        float real_time_data = sinf(counter * 0.1f) * 100.0f;
        
        DBG_WRITE(real_time_data);
        
        if (counter % 100 == 0) {
            DBG_DEBUG("Real-time counter: %lu, value: %.2f\n", 
                     counter, real_time_data);
        }
        
        counter++;
        Delay_ms(10); // 10ms间隔
    }
    
    DBG_INFO("Performance test completed\n");
}

/**
 * @brief 模拟错误处理场景
 */
void simulate_error_scenarios(void) {
    DBG_INFO("--- Simulating Error Scenarios ---\n");
    
    // 模拟各种错误情况
    DBG_ERROR("Sensor communication timeout\n");
    DBG_WARNING("Memory usage at 85%% - approaching limit\n");
    DBG_ERROR("CRC check failed for packet 0x%04X\n", 0x1234);
    
    // 模拟系统状态
    DBG_INFO("System status: All modules operational\n");
    DBG_DEBUG("Detailed module status available\n");
    
    // 模拟恢复场景
    DBG_INFO("Error recovery initiated...\n");
    DBG_WARNING("Retrying connection (attempt %d)\n", 3);
    DBG_INFO("Connection restored successfully\n");
}


/*************************** End of file ****************************/
