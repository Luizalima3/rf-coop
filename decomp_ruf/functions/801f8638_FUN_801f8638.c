// ===== 801f8638 FUN_801f8638 =====

void FUN_801f8638(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  FUN_801f85e8(param_1);
  if (param_2 == 0) {
    param_2 = (int)&DAT_805709d8;
  }
  iVar1 = FUN_801f888c();
  FUN_801f83d4(iVar1,param_2);
  if (-1 < param_3) {
    iVar1 = FUN_801f888c();
    FUN_800d5bac(iVar1,0);
    FUN_8010a75c(-0x7fb46260,param_3);
  }
  iVar1 = FUN_801f888c();
  FUN_800d395c(iVar1);
  iVar1 = FUN_801f888c();
  FUN_800d48d4(iVar1);
  return;
}
