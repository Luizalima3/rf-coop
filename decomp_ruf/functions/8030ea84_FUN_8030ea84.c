// ===== 8030ea84 FUN_8030ea84 =====

/* WARNING: Removing unreachable block (ram,0x8030eac0) */

void FUN_8030ea84(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined8 uVar11;
  
  uVar11 = FUN_80255a0c();
  piVar5 = (int *)((ulonglong)uVar11 >> 0x20);
  piVar10 = (int *)uVar11;
  bVar1 = *(byte *)*piVar5;
  if (bVar1 == 1) {
    iVar8 = 1;
  }
  else if (bVar1 == 0) {
    iVar8 = 2;
  }
  else if (bVar1 < 3) {
    iVar8 = 3;
  }
  else {
    iVar8 = 3;
  }
  iVar7 = *piVar5;
  *piVar10 = iVar8;
  piVar10[2] = (uint)*(byte *)(iVar7 + 2);
  piVar10[3] = (uint)*(uint3 *)(iVar7 + 3);
  *(byte *)(piVar10 + 1) = (byte)(-(uint)*(byte *)(iVar7 + 1) >> 0x1f);
  iVar7 = FUN_802f25e8(0,*(int *)(iVar7 + 8),iVar8);
  piVar10[4] = iVar7;
  iVar8 = FUN_802f25e8(0,*(int *)(*piVar5 + 0xc),iVar8);
  iVar7 = *piVar5;
  piVar10[5] = iVar8 + 1;
  piVar10 = piVar10 + 6;
  piVar9 = (int *)(*(int *)(iVar7 + 0x10) + iVar7);
  for (iVar8 = 0; iVar7 = *piVar5, iVar8 < (int)(uint)*(byte *)(iVar7 + 2); iVar8 = iVar8 + 1) {
    if (iVar8 < 2) {
      iVar3 = *piVar9;
      iVar4 = ((int *)(iVar3 + iVar7))[1];
      if (iVar4 != 0) {
        puVar6 = (undefined2 *)(iVar7 + iVar4);
        uVar2 = puVar6[1];
        *(undefined2 *)(piVar10 + 1) = *puVar6;
        *(undefined2 *)((int)piVar10 + 6) = uVar2;
        uVar2 = puVar6[3];
        *(undefined2 *)(piVar10 + 2) = puVar6[2];
        *(undefined2 *)((int)piVar10 + 10) = uVar2;
        uVar2 = puVar6[5];
        *(undefined2 *)(piVar10 + 3) = puVar6[4];
        *(undefined2 *)((int)piVar10 + 0xe) = uVar2;
        uVar2 = puVar6[7];
        *(undefined2 *)(piVar10 + 4) = puVar6[6];
        *(undefined2 *)((int)piVar10 + 0x12) = uVar2;
        uVar2 = puVar6[9];
        *(undefined2 *)(piVar10 + 5) = puVar6[8];
        *(undefined2 *)((int)piVar10 + 0x16) = uVar2;
        uVar2 = puVar6[0xb];
        *(undefined2 *)(piVar10 + 6) = puVar6[10];
        *(undefined2 *)((int)piVar10 + 0x1a) = uVar2;
        uVar2 = puVar6[0xd];
        *(undefined2 *)(piVar10 + 7) = puVar6[0xc];
        *(undefined2 *)((int)piVar10 + 0x1e) = uVar2;
        uVar2 = puVar6[0xf];
        *(undefined2 *)(piVar10 + 8) = puVar6[0xe];
        *(undefined2 *)((int)piVar10 + 0x22) = uVar2;
        *(undefined2 *)(piVar10 + 9) = puVar6[0x10];
        *(undefined2 *)((int)piVar10 + 0x26) = puVar6[0x11];
        *(undefined2 *)(piVar10 + 10) = puVar6[0x12];
        *(undefined2 *)((int)piVar10 + 0x2a) = puVar6[0x13];
        *(undefined2 *)(piVar10 + 0xb) = puVar6[0x14];
        *(undefined2 *)((int)piVar10 + 0x2e) = puVar6[0x15];
        *(undefined2 *)(piVar10 + 0xc) = puVar6[0x16];
      }
      iVar7 = FUN_8030ec84(piVar5,(int *)(iVar3 + iVar7),param_3);
      *piVar10 = iVar7;
    }
    piVar10 = piVar10 + 0xd;
    piVar9 = piVar9 + 1;
  }
  FUN_80255a58();
  return;
}
