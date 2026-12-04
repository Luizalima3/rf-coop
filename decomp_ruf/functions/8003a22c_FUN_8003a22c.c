// ===== 8003a22c FUN_8003a22c =====

void FUN_8003a22c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    FUN_8024f870();
    iVar1 = param_1;
    for (iVar5 = 0; iVar5 < (int)(uint)*(byte *)(param_1 + 0x19); iVar5 = iVar5 + 1) {
      uVar3 = *(uint *)(iVar1 + 0x40);
      uVar7 = uVar3 & 0xff;
      FUN_8024f27c(uVar7,uVar3 >> 0x1c);
      FUN_8024f8a4(0,uVar7,uVar3 >> 0x14 & 0xf,uVar3 >> 0x10 & 0xf,uVar3 >> 0x18 & 0xf);
      FUN_8024fef4(uVar7,*(uint *)(iVar1 + 0x38),uVar3 >> 8 & 0xff);
      iVar1 = iVar1 + 0x10;
    }
    FUN_8024f27c(0,1);
    iVar1 = *(int *)(param_1 + 0x2c);
    for (iVar5 = 0; iVar5 < (int)(uint)*(ushort *)(param_1 + 0x1c); iVar5 = iVar5 + 1) {
      FUN_80040358((int)*(short *)(iVar1 + 2),(uint)*(ushort *)(param_1 + 0x1a));
      iVar2 = 0;
      iVar6 = 0;
      do {
        uVar3 = (uint)*(byte *)(*(int *)(iVar1 + 4) + iVar2);
        if (uVar3 < 0xfe) {
          iVar4 = uVar3 * 0x30;
          FUN_802544a0((float *)(param_2 + iVar4),iVar6);
          FUN_802544f0((float *)(param_3 + iVar4),iVar6);
        }
        iVar2 = iVar2 + 1;
        iVar6 = iVar6 + 3;
      } while (iVar2 < 10);
      FUN_80254170(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc));
      iVar1 = iVar1 + 0x10;
    }
  }
  else {
    FUN_8024f870();
    iVar1 = FUN_80039f10(param_1,param_2,param_3);
    if (iVar1 != 0) {
      iVar5 = param_1 + 0x20;
      for (iVar1 = 2; iVar1 < (int)(uint)*(byte *)(param_1 + 0x19); iVar1 = iVar1 + 1) {
        uVar3 = *(uint *)(iVar5 + 0x40);
        uVar7 = uVar3 & 0xff;
        FUN_8024f27c(uVar7,uVar3 >> 0x1c);
        FUN_8024f8a4(0,uVar7,uVar3 >> 0x14 & 0xf,uVar3 >> 0x10 & 0xf,uVar3 >> 0x18 & 0xf);
        FUN_8024fef4(uVar7,*(uint *)(iVar5 + 0x38),uVar3 >> 8 & 0xff);
        iVar5 = iVar5 + 0x10;
      }
      iVar1 = *(int *)(param_1 + 0x2c);
      for (iVar5 = 0; iVar5 < (int)(uint)*(ushort *)(param_1 + 0x1c); iVar5 = iVar5 + 1) {
        FUN_80040358((int)*(short *)(iVar1 + 2),(uint)*(ushort *)(param_1 + 0x1a));
        FUN_80254170(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc));
        iVar1 = iVar1 + 0x10;
      }
    }
  }
  return;
}
