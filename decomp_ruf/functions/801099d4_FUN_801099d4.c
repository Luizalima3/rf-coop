// ===== 801099d4 FUN_801099d4 =====

undefined4 FUN_801099d4(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(DAT_80571398 + 0x100);
  if (iVar1 == 7) {
    uVar2 = (uint)DAT_804990b5;
    goto LAB_80109a58;
  }
  if (iVar1 < 7) {
    if (5 < iVar1) {
      uVar2 = (uint)DAT_804990b4;
      goto LAB_80109a58;
    }
    if (-1 < iVar1) {
      uVar2 = (uint)DAT_804990b2;
      goto LAB_80109a58;
    }
  }
  else if (iVar1 < 9) {
    uVar2 = (uint)DAT_804990b3;
    goto LAB_80109a58;
  }
  uVar2 = 0;
LAB_80109a58:
  FUN_80100bb4(param_1,0,uVar2);
  return 1;
}
