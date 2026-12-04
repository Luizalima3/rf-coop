// ===== 801f1c8c FUN_801f1c8c =====

undefined4 FUN_801f1c8c(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(DAT_80571398 + 0x1a0);
  if ((-1 < iVar2) && (iVar2 < 0x46)) {
    uVar1 = FUN_800c8bb8(-0x7fb63b00,iVar2);
    FUN_80100bb4(param_1,0,uVar1 & 0xff);
  }
  return 1;
}
