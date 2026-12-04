// ===== 800734a0 FUN_800734a0 =====

void FUN_800734a0(int param_1)

{
  int iVar1;
  
  if (param_1 != 0xb7) {
    iVar1 = FUN_8007dad4(param_1);
    FUN_80057c10((int *)&DAT_80469958,*(int *)(iVar1 + 8),0);
    iVar1 = FUN_8007dad4(param_1);
    FUN_80058f78(-0x7fb95e00,*(int *)(iVar1 + 0xc),0);
    iVar1 = FUN_8007dad4(param_1);
    if (*(int *)(&DAT_8046a20c + *(int *)(iVar1 + 0xc) * 0x14) == 0) {
      iVar1 = FUN_8007dad4(param_1);
      FUN_80073544(*(int *)(iVar1 + 4));
    }
  }
  return;
}
