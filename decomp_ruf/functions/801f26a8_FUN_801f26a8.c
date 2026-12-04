// ===== 801f26a8 FUN_801f26a8 =====

undefined4 FUN_801f26a8(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_80571398 + 0x1a0);
  if ((-1 < iVar1) && (iVar1 < 0x46)) {
    iVar1 = FUN_800c8888(-0x7fb63b00,iVar1);
    iVar1 = iVar1 / 100 + (iVar1 >> 0x1f);
    FUN_80100bb4(param_1,0,iVar1 - (iVar1 >> 0x1f));
  }
  return 1;
}
