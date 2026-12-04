// ===== 8003a404 FUN_8003a404 =====

void FUN_8003a404(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  FUN_8024f870();
  iVar3 = param_1;
  for (iVar1 = 0; iVar1 < (int)(uint)*(byte *)(param_1 + 0x19); iVar1 = iVar1 + 1) {
    uVar2 = *(uint *)(iVar3 + 0x40);
    uVar4 = uVar2 & 0xff;
    FUN_8024f27c(uVar4,uVar2 >> 0x1c);
    FUN_8024f8a4(0,uVar4,uVar2 >> 0x14 & 0xf,uVar2 >> 0x10 & 0xf,uVar2 >> 0x18 & 0xf);
    FUN_8024fef4(uVar4,*(uint *)(iVar3 + 0x38),uVar2 >> 8 & 0xff);
    iVar3 = iVar3 + 0x10;
  }
  iVar3 = *(int *)(param_1 + 0x2c);
  for (iVar1 = 0; iVar1 < (int)(uint)*(ushort *)(param_1 + 0x1c); iVar1 = iVar1 + 1) {
    FUN_80040358((int)*(short *)(iVar3 + 2),(uint)*(ushort *)(param_1 + 0x1a));
    FUN_80254170(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc));
    iVar3 = iVar3 + 0x10;
  }
  return;
}
