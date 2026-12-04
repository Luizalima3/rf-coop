// ===== 800580a0 FUN_800580a0 =====

undefined4
FUN_800580a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9,int param_10,undefined4 *param_11,undefined4 param_12,
            undefined4 param_13)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  puVar6 = (undefined4 *)*param_9;
  do {
    if (puVar6 == (undefined4 *)0x0) {
      piVar1 = (int *)FUN_8007d114(param_10);
      piVar2 = (int *)FUN_80057a90();
      uVar3 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                           *piVar1,0,param_12,param_13);
      *param_11 = uVar3;
      return 1;
    }
    iVar5 = puVar6[2];
    puVar6 = (undefined4 *)*puVar6;
  } while (*(int *)(iVar5 + 0x10) != param_10);
  uVar4 = *(int *)(iVar5 + 0x18) + 1;
  *(uint *)(iVar5 + 0x18) = uVar4 & ~((int)uVar4 >> 0x1f);
  return 0;
}
