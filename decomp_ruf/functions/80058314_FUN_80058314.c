// ===== 80058314 FUN_80058314 =====

undefined4
FUN_80058314(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,int param_11)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = param_9 + param_10 * 0xc;
  *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + 1;
  if (*(int *)(iVar4 + 0x1c) == -1) {
    piVar2 = (int *)FUN_8007d128(param_10);
    piVar3 = (int *)FUN_800545e4();
    iVar4 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                         *piVar2,1,0,0xffffffff);
    uVar1 = FUN_80058468(param_9,iVar4,param_10);
  }
  else {
    if ((param_11 != *(int *)(iVar4 + 0x24)) && (param_11 == 0)) {
      *(undefined4 *)(iVar4 + 0x24) = 0;
    }
    uVar1 = *(undefined4 *)(iVar4 + 0x1c);
  }
  return uVar1;
}
