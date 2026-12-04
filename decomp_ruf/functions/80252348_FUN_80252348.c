// ===== 80252348 FUN_80252348 =====

void FUN_80252348(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6
                 ,uint param_7,int param_8,undefined4 param_9)

{
  FUN_8025213c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  *(undefined4 *)(param_1 + 0x18) = param_9;
  *(byte *)(param_1 + 0x1f) = *(byte *)(param_1 + 0x1f) & 0xfd;
  return;
}
