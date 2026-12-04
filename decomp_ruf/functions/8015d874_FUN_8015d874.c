// ===== 8015d874 FUN_8015d874 =====

void FUN_8015d874(int param_1,int param_2)

{
  int iVar1;
  double dVar2;
  
  iVar1 = *(int *)(param_1 + 0x46c);
  if (iVar1 != 0) {
    if (param_2 == 0) {
      FUN_800d5bac(iVar1,0);
    }
    FUN_800d39e0(iVar1);
    if (param_2 == 0) {
      FUN_800d5bac(iVar1,1);
    }
    dVar2 = FUN_800d339c();
    FUN_800d3b10(dVar2,iVar1);
    *(undefined4 *)(param_1 + 0x46c) = 0;
    *(undefined4 *)(param_1 + 0x4b0) = 1;
  }
  return;
}
