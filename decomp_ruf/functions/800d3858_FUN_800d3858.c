// ===== 800d3858 FUN_800d3858 =====

void FUN_800d3858(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_8025e7a4(param_2);
  if (uVar1 < 0xff) {
    iVar2 = FUN_8025e7a4(param_2);
  }
  else {
    iVar2 = 0xff;
  }
  FUN_8025e7dc(param_1 + 0x528,param_2,iVar2);
  *(undefined2 *)(param_1 + iVar2 * 2 + 0x528) = 0;
  FUN_800d3148((undefined4 *)(param_1 + 0x4bc),param_1 + 0x528);
  return;
}
