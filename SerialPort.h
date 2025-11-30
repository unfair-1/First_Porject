#ifndef __Serial_Init_H
#define __Serial_Init_H

void Serial_Init(void);
void Serial_SendByte(uint8_t Byte);
void Serial_SendArray(char* array,uint32_t Length);
void Serial_Flag(void);
void Serial_Num(int num,int sum);
int Math(int sum);

#endif
