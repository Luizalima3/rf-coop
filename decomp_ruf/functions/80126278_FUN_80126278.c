// ===== 80126278 FUN_80126278 =====

int FUN_80126278(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  iVar5 = 0;
  for (iVar4 = 0; iVar4 < *(int *)(param_1 + 0xc); iVar4 = iVar4 + 1) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x2c) + iVar6);
    uVar2 = FUN_800cd6cc((uint)*(ushort *)(iVar3 + 0xbc),(uint)*(byte *)(iVar3 + 0xbf));
    piVar1 = (int *)(*(int *)(param_1 + 0x2c) + iVar6);
    iVar6 = iVar6 + 4;
    iVar5 = iVar5 + (uVar2 & 0xffff) * (uint)*(byte *)(*piVar1 + 0xbe);
  }
  return iVar5;
}
