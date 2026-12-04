// ===== 80311930 FUN_80311930 =====

int FUN_80311930(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 local_1018 [4104];
  
  iVar5 = 0;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0xc018) + param_2 * 0x1c);
  uVar2 = FUN_803200ac(puVar1,(int)local_1018,(uint)*(ushort *)(puVar1 + 2));
  for (uVar4 = 0; (uVar4 & 0xffff) < (uVar2 & 0xffff); uVar4 = uVar4 + 1) {
    iVar3 = FUN_80310c3c();
    iVar5 = iVar5 + iVar3;
  }
  return iVar5;
}
