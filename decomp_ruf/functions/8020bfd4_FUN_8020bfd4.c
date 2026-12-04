// ===== 8020bfd4 FUN_8020bfd4 =====

uint FUN_8020bfd4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int param_10,uint *param_11)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param_10 == -1) {
    uVar1 = 0;
  }
  else {
    piVar2 = (int *)FUN_800545e4();
    iVar3 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                         param_10,1,0,0xffffffff);
    if (iVar3 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_8004dab4(iVar3);
      *param_11 = uVar1;
      uVar1 = (-uVar1 | uVar1) >> 0x1f;
    }
  }
  return uVar1;
}
