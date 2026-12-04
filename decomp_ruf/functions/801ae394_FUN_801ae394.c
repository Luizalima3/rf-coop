// ===== 801ae394 FUN_801ae394 =====

void FUN_801ae394(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 extraout_f1;
  
  uVar2 = FUN_80057fd8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_80469958,0xb4,1);
  *(undefined4 *)(param_9 + 0x74) = uVar2;
  uVar2 = FUN_80058314(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       -0x7fb966a8,0xb4,1);
  *(undefined4 *)(param_9 + 0x78) = uVar2;
  iVar3 = FUN_8005854c(&DAT_80469958,*(int *)(param_9 + 0x74),uVar2,(int *)0x0);
  *(int *)(param_9 + 0x70) = iVar3;
  fVar1 = FLOAT_80575af4;
  *(undefined4 *)(param_9 + 0x80) = *(undefined4 *)(*(int *)(*(int *)(param_9 + 0x74) + 0xc) + 0x14)
  ;
  *(uint *)(param_9 + 0x84) =
       fVar1 == *(float *)(*(int *)(*(int *)(param_9 + 0x74) + 0xc) + 0x14) ^ 1;
  FUN_801ae440(param_9);
  return;
}
