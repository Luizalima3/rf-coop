// ===== 801d5d2c FUN_801d5d2c =====

undefined4
FUN_801d5d2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  double dVar4;
  
  uVar3 = 0;
  iVar1 = FUN_801d55f8(param_9);
  iVar1 = *(int *)(iVar1 + 0x40);
  if (*(int *)(param_9 + 0x7c) < *(int *)(param_9 + 0x78)) {
    uVar2 = FUN_80040b64();
    uVar3 = 1;
    if (iVar1 < (int)(uVar2 % 100)) {
      FUN_801d5524(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,1);
    }
    else {
      dVar4 = (double)FUN_801d55d4(param_9);
      if (dVar4 <= (double)FLOAT_8057604c) {
        FUN_801d5524(dVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,4);
      }
      else {
        FUN_801d5524(dVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,2);
      }
    }
  }
  return uVar3;
}
