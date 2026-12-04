// ===== 800ac540 FUN_800ac540 =====

void FUN_800ac540(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (param_9 == 2) {
    uVar4 = FUN_800a730c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0);
    iVar2 = FUN_800a7854();
    if (iVar2 != 0) {
      iVar2 = FUN_80097da4();
      FUN_8010f228(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(iVar2 + 0x20));
    }
  }
  else if ((param_9 < 2) && (0 < param_9)) {
    uVar4 = FUN_800a730c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0);
    piVar1 = (int *)FUN_80097da4();
    iVar3 = *piVar1;
    iVar2 = FUN_80097da4();
    iVar2 = *(int *)(iVar2 + 0x1c);
    FUN_800a3570(iVar3);
    FUN_8010c1b4(uVar4,param_2,iVar2);
  }
  return;
}
