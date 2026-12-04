// ===== 801d6fa8 FUN_801d6fa8 =====

undefined4
FUN_801d6fa8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  float *pfVar2;
  undefined8 uVar3;
  double dVar4;
  
  iVar1 = FUN_801d55f8(param_9);
  dVar4 = (double)FLOAT_8057600c;
  FUN_801d5560((double)*(float *)(iVar1 + 0x20),dVar4,param_9);
  if ((*(int *)(param_9 + 0x70) < 0x16) || (0x35 < *(int *)(param_9 + 0x70))) {
    uVar3 = FUN_801d561c(param_9,3);
  }
  else {
    uVar3 = FUN_801d5610(param_9,3);
  }
  if (*(int *)(param_9 + 0x70) == 0x16) {
    pfVar2 = (float *)FUN_801d55e4(param_9);
    uVar3 = FUN_8010a794(-0x7fb46260,0x23f7,pfVar2);
  }
  iVar1 = *(int *)(param_9 + 0x70);
  if ((iVar1 < 0x1b) || (0x34 < iVar1)) {
    if (0x34 < iVar1) {
      FUN_801d5a0c(param_9);
    }
  }
  else {
    FUN_801d5628(uVar3,dVar4,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x9c,0x15,
                 (float *)&DAT_804890c8,1,1);
  }
  *(int *)(param_9 + 0x70) = *(int *)(param_9 + 0x70) + 1;
  return 1;
}
