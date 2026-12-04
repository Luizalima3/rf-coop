// ===== 8003c108 FUN_8003c108 =====

void FUN_8003c108(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  
  uVar2 = 0x4e4f5320;
  pcVar3 = s_H_BUTTON_SND_8034f664;
  iVar1 = FUN_80040e30(1,0x18700,0x20,0x4e4f5320,s_H_BUTTON_SND_8034f664);
  *(int *)(param_9 + 0x88) = iVar1;
  FUN_802c271c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int **)(param_9 + 0x84),iVar1,0x18700,uVar2,(int)pcVar3,in_r8,in_r9,in_r10);
  return;
}
