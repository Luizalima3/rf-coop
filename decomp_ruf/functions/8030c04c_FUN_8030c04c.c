// ===== 8030c04c FUN_8030c04c =====

void FUN_8030c04c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  undefined2 local_98;
  undefined2 local_96;
  undefined2 local_94;
  undefined2 local_92;
  undefined2 local_90;
  undefined2 local_8e;
  undefined2 local_8c;
  undefined2 local_8a;
  undefined2 local_88;
  undefined2 local_86;
  undefined2 local_84;
  undefined2 local_82;
  undefined2 local_80;
  ushort local_7e;
  ushort local_7c;
  ushort local_7a;
  ushort local_78;
  ushort local_76;
  ushort local_74;
  ushort local_72;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  
  uVar14 = FUN_802559d8();
  iVar3 = (int)((ulonglong)uVar14 >> 0x20);
  piVar4 = (int *)uVar14;
  iVar10 = piVar4[3];
  piVar11 = piVar4 + 0x11;
  for (iVar9 = 0; fVar2 = FLOAT_805777bc, fVar1 = FLOAT_805777b8,
      iVar13 = (int)((ulonglong)uVar14 >> 0x20), iVar12 = (int)uVar14,
      iVar9 < *(int *)(iVar3 + 0x8c); iVar9 = iVar9 + 1) {
    if (*(int *)(iVar13 + 0xc) != 0) {
      uVar8 = *(uint *)(iVar12 + 0x18);
      if (*piVar4 == 3) {
        local_7e = *(ushort *)(iVar12 + 0x36);
        local_58 = (uint)local_7e;
        local_82 = *(undefined2 *)(iVar12 + 0x32);
        local_7c = *(ushort *)(iVar12 + 0x38);
        local_70 = (uint)local_7c;
        local_7a = *(ushort *)(iVar12 + 0x3a);
        local_6c = (uint)local_7a;
        local_78 = *(ushort *)(iVar12 + 0x3c);
        local_68 = (uint)local_78;
        local_76 = *(ushort *)(iVar12 + 0x3e);
        local_64 = (uint)local_76;
        local_74 = *(ushort *)(iVar12 + 0x40);
        local_60 = (uint)local_74;
        local_72 = *(ushort *)(iVar12 + 0x42);
        local_5c = (uint)local_72;
        local_98 = *(undefined2 *)(iVar12 + 0x1c);
        local_96 = *(undefined2 *)(iVar12 + 0x1e);
        local_94 = *(undefined2 *)(iVar12 + 0x20);
        local_92 = *(undefined2 *)(iVar12 + 0x22);
        local_90 = *(undefined2 *)(iVar12 + 0x24);
        local_8e = *(undefined2 *)(iVar12 + 0x26);
        local_8c = *(undefined2 *)(iVar12 + 0x28);
        local_8a = *(undefined2 *)(iVar12 + 0x2a);
        local_88 = *(undefined2 *)(iVar12 + 0x2c);
        local_86 = *(undefined2 *)(iVar12 + 0x2e);
        local_84 = *(undefined2 *)(iVar12 + 0x30);
        local_80 = *(undefined2 *)(iVar12 + 0x34);
        FUN_802f3ce4(&local_76,&local_74,&local_72,param_3,uVar8,(uint)&local_98);
      }
      iVar5 = iVar13;
      for (iVar6 = 0; iVar6 < *(int *)(iVar3 + 0x90); iVar6 = iVar6 + 1) {
        piVar7 = *(int **)(iVar5 + 0xc);
        if (piVar7 != (int *)0x0) {
          FUN_802f1ca0((int)piVar7,*(undefined4 *)(iVar12 + 0x18),*piVar4,iVar10);
          FUN_802f2874(piVar7,(uint)*(byte *)(piVar4 + 1),uVar8,param_3,piVar4[4],piVar4[5]);
          if (*piVar4 == 3) {
            FUN_802f2d28(piVar7,(uint)&local_98);
            FUN_802f2f98(piVar7,(undefined2 *)piVar11);
          }
          FUN_802f2c48((double)*(float *)(iVar3 + 0xfc),piVar7,5);
          FUN_802f2664(piVar7,0);
        }
        iVar5 = iVar5 + 4;
      }
    }
    uVar14 = CONCAT44(iVar13 + 0x10,iVar12 + 0x34);
    piVar11 = piVar11 + 0xd;
  }
  iVar9 = iVar3;
  for (iVar10 = 0; iVar10 < *(int *)(iVar3 + 0x90); iVar10 = iVar10 + 1) {
    *(float *)(iVar9 + 0x2c) = fVar1;
    *(float *)(iVar9 + 0x30) = fVar1;
    *(float *)(iVar9 + 0x34) = fVar2;
    *(float *)(iVar9 + 0x38) = fVar2;
    *(float *)(iVar9 + 0x3c) = fVar2;
    *(float *)(iVar9 + 0x40) = fVar2;
    iVar9 = iVar9 + 0x18;
  }
  *(undefined1 *)(iVar3 + 0x9f) = 0;
  *(undefined1 *)(iVar3 + 0xa0) = 0;
  *(undefined1 *)(iVar3 + 0x9d) = 0;
  *(undefined1 *)(iVar3 + 0x9e) = 0;
  *(byte *)(iVar3 + 0xa2) = *(byte *)(iVar3 + 0xa2) | 0x38;
  FUN_80255a24();
  return;
}
