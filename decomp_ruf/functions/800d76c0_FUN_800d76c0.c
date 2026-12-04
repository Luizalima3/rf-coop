// ===== 800d76c0 FUN_800d76c0 =====

void FUN_800d76c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  
  piVar1 = (int *)FUN_800d74f0();
  iVar2 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x38d,
                       1,0,0xffffffff);
  uVar4 = extraout_f1;
  piVar1 = (int *)FUN_800d74f0();
  iVar3 = FUN_80050dd4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x38e,1,
                       0,0xffffffff);
  piVar1 = (int *)FUN_8031f650();
  FUN_8031fa50(piVar1,iVar2);
  FUN_8031fb80((int)piVar1,iVar3);
  FUN_8031fe18();
  FUN_8024ff34();
  FUN_80252904();
  return;
}
