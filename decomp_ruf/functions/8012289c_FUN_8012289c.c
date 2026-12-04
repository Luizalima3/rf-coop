// ===== 8012289c FUN_8012289c =====

void FUN_8012289c(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x20) + 0x5c);
  uVar1 = FUN_800cd6b4((uint)*(ushort *)(iVar2 + 0xbc),(uint)*(byte *)(iVar2 + 0xbf));
  FUN_80193aec(*(int *)(param_1 + 0x1c) + 0x450,uVar1 & 0xffff,iVar2 + 0xbc);
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x480),0);
  return;
}
