// ===== 80046af0 FUN_80046af0 =====

void FUN_80046af0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  
  if ((DAT_803c1de0 != 0) && (DAT_803c1de4 != '\0')) {
    DAT_803c1de5 = 0;
    DAT_803c1de4 = '\0';
    FUN_8023d914(DAT_80571050);
    if (DAT_803c1df0 == 0) {
      FUN_8023961c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int *)&DAT_803c1d40);
      FUN_80048c64();
    }
    FUN_80048f40();
    if (DAT_803c1de7 != '\0') {
      FUN_80048070();
      FUN_8004943c();
    }
    do {
      iVar1 = FUN_8004715c();
    } while (iVar1 != 0);
    DAT_803c1de8 = 0;
    DAT_803c1dec = 0;
  }
  return;
}
