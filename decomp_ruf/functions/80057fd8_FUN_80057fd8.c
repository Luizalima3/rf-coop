// ===== 80057fd8 FUN_80057fd8 =====

void FUN_80057fd8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,int param_11)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)*param_9;
  do {
    if (puVar5 == (undefined4 *)0x0) {
      piVar1 = (int *)FUN_8007d114(param_10);
      piVar2 = (int *)FUN_80057a90();
      iVar3 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                           *piVar1,1,0,0xffffffff);
      FUN_80058158(param_9,iVar3,param_10);
      return;
    }
    iVar3 = puVar5[2];
    puVar5 = (undefined4 *)*puVar5;
  } while (*(int *)(iVar3 + 0x10) != param_10);
  if ((param_11 != *(int *)(iVar3 + 0x1c)) && (param_11 == 0)) {
    *(undefined4 *)(iVar3 + 0x1c) = 0;
  }
  uVar4 = *(int *)(iVar3 + 0x18) + 1;
  *(uint *)(iVar3 + 0x18) = uVar4 & ~((int)uVar4 >> 0x1f);
  return;
}
