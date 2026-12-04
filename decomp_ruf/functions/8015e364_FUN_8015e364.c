// ===== 8015e364 FUN_8015e364 =====

void FUN_8015e364(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined4 extraout_r4;
  int iVar1;
  int iVar2;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar3;
  
  *(float *)(*(int *)(param_9 + 0x78) + 0x58) = FLOAT_80574a14;
  iVar2 = *(int *)(param_9 + 0x78);
  iVar1 = *(int *)(iVar2 + 0x48);
  *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar1 + 0x18);
  FUN_800355ac(*(int *)(param_9 + 0x78),0);
  uVar3 = FUN_8015dfec(param_9,0);
  FUN_8015e0c4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,extraout_r4,
               iVar1,iVar2,in_r7,in_r8,in_r9,in_r10);
  return;
}
