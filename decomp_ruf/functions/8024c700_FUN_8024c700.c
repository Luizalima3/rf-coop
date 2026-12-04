// ===== 8024c700 FUN_8024c700 =====

void FUN_8024c700(int param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  uint *puVar6;
  
  puVar6 = (uint *)(DAT_80571928 + param_1 * 0x44);
  uVar3 = *(uint *)(DAT_80571928 + param_1 * 0x44);
  if ((uVar3 & 0xc0000000) != 0) {
    if ((uVar3 & 0x80000000) != 0) {
      *(undefined2 *)(puVar6 + 9) = *(undefined2 *)((int)puVar6 + 0x26);
      *(undefined2 *)(puVar6 + 10) = *(undefined2 *)((int)puVar6 + 0x2a);
      *(undefined2 *)(puVar6 + 0xb) = *(undefined2 *)((int)puVar6 + 0x2e);
      *(undefined2 *)(puVar6 + 0xc) = *(undefined2 *)((int)puVar6 + 0x32);
      *(undefined2 *)(puVar6 + 0xd) = *(undefined2 *)((int)puVar6 + 0x36);
      *(undefined2 *)(puVar6 + 0xe) = *(undefined2 *)((int)puVar6 + 0x3a);
      *(undefined2 *)(puVar6 + 0xf) = *(undefined2 *)((int)puVar6 + 0x3e);
      *(undefined2 *)(puVar6 + 0x10) = *(undefined2 *)((int)puVar6 + 0x42);
      *puVar6 = *puVar6 & 0x7fffffff;
    }
    if ((*puVar6 & 0x40000000) != 0) {
      uVar4 = FUN_80249808(puVar6[1]);
      *(undefined2 *)((int)puVar6 + 0x26) = uVar4;
      uVar4 = FUN_80249808(puVar6[2]);
      *(undefined2 *)((int)puVar6 + 0x2e) = uVar4;
      uVar4 = FUN_80249808(puVar6[3]);
      *(undefined2 *)((int)puVar6 + 0x36) = uVar4;
      uVar4 = FUN_80249808(puVar6[4]);
      *(undefined2 *)((int)puVar6 + 0x3e) = uVar4;
      if ((*puVar6 & 1) == 0) {
        uVar4 = FUN_80249808(puVar6[1] + puVar6[5]);
        *(undefined2 *)((int)puVar6 + 0x2a) = uVar4;
      }
      else {
        uVar4 = FUN_80249808(puVar6[5]);
        *(undefined2 *)((int)puVar6 + 0x2a) = uVar4;
      }
      if ((*puVar6 & 2) == 0) {
        uVar4 = FUN_80249808(puVar6[2] + puVar6[6]);
        *(undefined2 *)((int)puVar6 + 0x32) = uVar4;
      }
      else {
        uVar4 = FUN_80249808(puVar6[6]);
        *(undefined2 *)((int)puVar6 + 0x32) = uVar4;
      }
      if ((*puVar6 & 4) == 0) {
        uVar4 = FUN_80249808(puVar6[3] + puVar6[7]);
        *(undefined2 *)((int)puVar6 + 0x3a) = uVar4;
      }
      else {
        uVar4 = FUN_80249808(puVar6[7]);
        *(undefined2 *)((int)puVar6 + 0x3a) = uVar4;
      }
      if ((*puVar6 & 8) == 0) {
        uVar4 = FUN_80249808(puVar6[4] + puVar6[8]);
        *(undefined2 *)((int)puVar6 + 0x42) = uVar4;
      }
      else {
        uVar4 = FUN_80249808(puVar6[8]);
        *(undefined2 *)((int)puVar6 + 0x42) = uVar4;
      }
      *puVar6 = *puVar6 & 0xbfffffff | 0x80000000;
    }
    sVar1 = *(short *)(puVar6 + 9);
    *(short *)(param_2 + 0x102) = sVar1;
    uVar2 = (ushort)(sVar1 != 0);
    iVar5 = (uint)*(ushort *)((int)puVar6 + 0x26) - (uint)*(ushort *)(puVar6 + 9);
    iVar5 = iVar5 / 0x12 + (iVar5 >> 0x1f);
    uVar3 = iVar5 - (iVar5 >> 0x1f);
    *(short *)(param_2 + 0x104) = (short)uVar3;
    if ((uVar3 & 0xffff) != 0) {
      uVar2 = uVar2 | 2;
    }
    sVar1 = *(short *)(puVar6 + 10);
    *(short *)(param_2 + 0x106) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 4;
    }
    iVar5 = (uint)*(ushort *)((int)puVar6 + 0x2a) - (uint)*(ushort *)(puVar6 + 10);
    iVar5 = iVar5 / 0x12 + (iVar5 >> 0x1f);
    uVar3 = iVar5 - (iVar5 >> 0x1f);
    *(short *)(param_2 + 0x108) = (short)uVar3;
    if ((uVar3 & 0xffff) != 0) {
      uVar2 = uVar2 | 8;
    }
    sVar1 = *(short *)(puVar6 + 0xb);
    *(short *)(param_2 + 0x10a) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x10;
    }
    iVar5 = (uint)*(ushort *)((int)puVar6 + 0x2e) - (uint)*(ushort *)(puVar6 + 0xb);
    iVar5 = iVar5 / 0x12 + (iVar5 >> 0x1f);
    uVar3 = iVar5 - (iVar5 >> 0x1f);
    *(short *)(param_2 + 0x10c) = (short)uVar3;
    if ((uVar3 & 0xffff) != 0) {
      uVar2 = uVar2 | 0x20;
    }
    sVar1 = *(short *)(puVar6 + 0xc);
    *(short *)(param_2 + 0x10e) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x40;
    }
    iVar5 = (uint)*(ushort *)((int)puVar6 + 0x32) - (uint)*(ushort *)(puVar6 + 0xc);
    iVar5 = iVar5 / 0x12 + (iVar5 >> 0x1f);
    uVar3 = iVar5 - (iVar5 >> 0x1f);
    *(short *)(param_2 + 0x110) = (short)uVar3;
    if ((uVar3 & 0xffff) != 0) {
      uVar2 = uVar2 | 0x80;
    }
    sVar1 = *(short *)(puVar6 + 0xd);
    *(short *)(param_2 + 0x112) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x100;
    }
    iVar5 = (uint)*(ushort *)((int)puVar6 + 0x36) - (uint)*(ushort *)(puVar6 + 0xd);
    iVar5 = iVar5 / 0x12 + (iVar5 >> 0x1f);
    uVar3 = iVar5 - (iVar5 >> 0x1f);
    *(short *)(param_2 + 0x114) = (short)uVar3;
    if ((uVar3 & 0xffff) != 0) {
      uVar2 = uVar2 | 0x200;
    }
    sVar1 = *(short *)(puVar6 + 0xe);
    *(short *)(param_2 + 0x116) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x400;
    }
    iVar5 = (uint)*(ushort *)((int)puVar6 + 0x3a) - (uint)*(ushort *)(puVar6 + 0xe);
    iVar5 = iVar5 / 0x12 + (iVar5 >> 0x1f);
    uVar3 = iVar5 - (iVar5 >> 0x1f);
    *(short *)(param_2 + 0x118) = (short)uVar3;
    if ((uVar3 & 0xffff) != 0) {
      uVar2 = uVar2 | 0x800;
    }
    sVar1 = *(short *)(puVar6 + 0xf);
    *(short *)(param_2 + 0x11a) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x1000;
    }
    iVar5 = (uint)*(ushort *)((int)puVar6 + 0x3e) - (uint)*(ushort *)(puVar6 + 0xf);
    iVar5 = iVar5 / 0x12 + (iVar5 >> 0x1f);
    uVar3 = iVar5 - (iVar5 >> 0x1f);
    *(short *)(param_2 + 0x11c) = (short)uVar3;
    if ((uVar3 & 0xffff) != 0) {
      uVar2 = uVar2 | 0x2000;
    }
    sVar1 = *(short *)(puVar6 + 0x10);
    *(short *)(param_2 + 0x11e) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x4000;
    }
    iVar5 = (uint)*(ushort *)((int)puVar6 + 0x42) - (uint)*(ushort *)(puVar6 + 0x10);
    iVar5 = iVar5 / 0x12 + (iVar5 >> 0x1f);
    uVar3 = iVar5 - (iVar5 >> 0x1f);
    *(short *)(param_2 + 0x120) = (short)uVar3;
    if ((uVar3 & 0xffff) != 0) {
      uVar2 = uVar2 | 0x8000;
    }
    *(ushort *)(param_2 + 0x100) = uVar2;
    *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | 0x3000000;
  }
  return;
}
