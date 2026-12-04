// ===== 8007310c FUN_8007310c =====

void FUN_8007310c(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_8007dae8(param_1);
  iVar2 = FUN_8007dad4(uVar1);
  FUN_80058e84(-0x7fb95e00,*(int *)(&DAT_804866f0 + param_1 * 0x34),*(int *)(iVar2 + 0xc));
  *(undefined4 *)(&DAT_804866f0 + param_1 * 0x34) = 0;
  (&DAT_804866ec)[param_1 * 0xd] = 2;
  return;
}
