// ===== 802107e0 FUN_802107e0 =====

void FUN_802107e0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  FUN_8007b03c((int *)(param_1 + 0x29c),param_1 + 0x254);
  (**(code **)(*(int *)(param_1 + 0x1028) + 0x14))(param_1 + 0x1028,param_2);
  piVar2 = (int *)(param_1 + 0x488);
  iVar1 = 0;
  do {
    (**(code **)(*piVar2 + 0x14))(piVar2,param_2);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x3e;
  } while (iVar1 < 0xc);
  return;
}
