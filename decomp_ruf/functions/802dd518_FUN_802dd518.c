// ===== 802dd518 FUN_802dd518 =====

/* WARNING: Removing unreachable block (ram,0x802dd534) */

void FUN_802dd518(int param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  uVar1 = **(ushort **)(param_1 + 0x18);
  if (uVar1 == 1) {
    iVar6 = *(int *)(param_1 + 0x10);
    iVar5 = *(int *)(param_1 + 4);
    if (*(int *)(iVar6 + 8) + *(int *)(iVar6 + 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      iVar6 = *(int *)(*(int *)(param_1 + 0x18) + 8);
      iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x1c) + *(int *)(*(int *)(param_1 + 0x18) + 4);
      *(undefined4 *)(iVar5 + 0x96) = 10;
      *(int *)(iVar5 + 0x9a) = iVar4;
      *(int *)(iVar5 + 0x9e) = iVar4 + iVar6 + -1;
      *(int *)(iVar5 + 0xa2) = iVar4;
      *(undefined4 *)(iVar5 + 0xa6) = 0;
      *(undefined4 *)(iVar5 + 0xaa) = 0;
      *(undefined4 *)(iVar5 + 0xae) = 0;
      *(undefined4 *)(iVar5 + 0xb2) = 0;
      *(undefined4 *)(iVar5 + 0xb6) = 0;
      *(undefined4 *)(iVar5 + 0xba) = 0;
      *(undefined4 *)(iVar5 + 0xbe) = 0;
      *(undefined4 *)(iVar5 + 0xc2) = 0;
      *(undefined4 *)(iVar5 + 0xc6) = 0x8000000;
      *(undefined4 *)(iVar5 + 0xca) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x20) = 1;
      iVar4 = *(int *)(iVar6 + 0xc);
      iVar7 = *(int *)(*(int *)(param_1 + 8) + 0x1c) + *(int *)(*(int *)(param_1 + 0x18) + 4);
      iVar6 = iVar7 + *(int *)(iVar6 + 8);
      *(undefined4 *)(iVar5 + 0x96) = 0x1000a;
      *(int *)(iVar5 + 0x9a) = iVar6;
      *(int *)(iVar5 + 0x9e) = iVar6 + iVar4 + -1;
      *(int *)(iVar5 + 0xa2) = iVar7;
      *(undefined4 *)(iVar5 + 0xa6) = 0;
      *(undefined4 *)(iVar5 + 0xaa) = 0;
      *(undefined4 *)(iVar5 + 0xae) = 0;
      *(undefined4 *)(iVar5 + 0xb2) = 0;
      *(undefined4 *)(iVar5 + 0xb6) = 0;
      *(undefined4 *)(iVar5 + 0xba) = 0;
      *(undefined4 *)(iVar5 + 0xbe) = 0;
      *(undefined4 *)(iVar5 + 0xc2) = 0;
      *(undefined4 *)(iVar5 + 0xc6) = 0x8000000;
      *(undefined4 *)(iVar5 + 0xca) = 0;
    }
    *(uint *)(iVar5 + 0x1c) = *(uint *)(iVar5 + 0x1c) & 0xffff87ff | 0x8400;
    return;
  }
  if (uVar1 == 0) {
    iVar6 = *(int *)(param_1 + 0x10);
    iVar5 = *(int *)(param_1 + 4);
    if (*(int *)(iVar6 + 8) + *(int *)(iVar6 + 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      puVar3 = *(undefined4 **)(param_1 + 0x1c);
      uVar2 = *(int *)(*(int *)(param_1 + 0x18) + 8) - 1;
      iVar6 = *(int *)(*(int *)(param_1 + 8) + 0x24) + *(int *)(*(int *)(param_1 + 0x18) + 4);
      *(undefined4 *)(iVar5 + 0x96) = 0;
      *(int *)(iVar5 + 0x9a) = iVar6;
      *(uint *)(iVar5 + 0x9e) =
           uVar2 % 0xe + iVar6 + ((uint)((ulonglong)uVar2 * 0x124924925 >> 0x20) & 0xfffffff0) + 2;
      *(int *)(iVar5 + 0xa2) = iVar6 + 2;
      *(undefined4 *)(iVar5 + 0xa6) = *puVar3;
      *(undefined4 *)(iVar5 + 0xaa) = puVar3[1];
      *(undefined4 *)(iVar5 + 0xae) = puVar3[2];
      *(undefined4 *)(iVar5 + 0xb2) = puVar3[3];
      *(undefined4 *)(iVar5 + 0xb6) = puVar3[4];
      *(undefined4 *)(iVar5 + 0xba) = puVar3[5];
      *(undefined4 *)(iVar5 + 0xbe) = puVar3[6];
      *(undefined4 *)(iVar5 + 0xc2) = puVar3[7];
      *(undefined4 *)(iVar5 + 0xc6) = puVar3[8];
      *(undefined4 *)(iVar5 + 0xca) = puVar3[9];
      *(uint *)(iVar5 + 0x1c) = *(uint *)(iVar5 + 0x1c) & 0xffff87ff | 0x8400;
      return;
    }
    *(undefined4 *)(param_1 + 0x20) = 1;
    uVar2 = *(uint *)(iVar6 + 8);
    uVar8 = (uVar2 + *(int *)(iVar6 + 0xc)) - 1;
    puVar3 = *(undefined4 **)(param_1 + 0x1c);
    iVar6 = *(int *)(*(int *)(param_1 + 8) + 0x24) + *(int *)(*(int *)(param_1 + 0x18) + 4);
    *(undefined4 *)(iVar5 + 0x96) = 0x10000;
    *(uint *)(iVar5 + 0x9a) =
         uVar2 % 0xe + iVar6 + ((uint)((ulonglong)uVar2 * 0x124924925 >> 0x20) & 0xfffffff0) + 2;
    *(uint *)(iVar5 + 0x9e) =
         uVar8 % 0xe + iVar6 + ((uint)((ulonglong)uVar8 * 0x124924925 >> 0x20) & 0xfffffff0) + 2;
    *(int *)(iVar5 + 0xa2) = iVar6 + 2;
    *(undefined4 *)(iVar5 + 0xa6) = *puVar3;
    *(undefined4 *)(iVar5 + 0xaa) = puVar3[1];
    *(undefined4 *)(iVar5 + 0xae) = puVar3[2];
    *(undefined4 *)(iVar5 + 0xb2) = puVar3[3];
    *(undefined4 *)(iVar5 + 0xb6) = puVar3[4];
    *(undefined4 *)(iVar5 + 0xba) = puVar3[5];
    *(undefined4 *)(iVar5 + 0xbe) = puVar3[6];
    *(undefined4 *)(iVar5 + 0xc2) = puVar3[7];
    *(undefined4 *)(iVar5 + 0xc6) = puVar3[8];
    *(undefined4 *)(iVar5 + 0xca) = puVar3[9];
    *(undefined2 *)(iVar5 + 0xdc) = *(undefined2 *)(puVar3 + 10);
    *(undefined2 *)(iVar5 + 0xde) = *(undefined2 *)((int)puVar3 + 0x2a);
    *(undefined2 *)(iVar5 + 0xe0) = *(undefined2 *)(puVar3 + 0xb);
    *(uint *)(iVar5 + 0x1c) = *(uint *)(iVar5 + 0x1c) & 0xffff87ff | 0x48400;
    return;
  }
  if (2 < uVar1) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x10);
  iVar5 = *(int *)(param_1 + 4);
  if (*(int *)(iVar6 + 8) + *(int *)(iVar6 + 0xc) == 0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    iVar6 = *(int *)(*(int *)(param_1 + 0x18) + 8);
    iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x20) + *(int *)(*(int *)(param_1 + 0x18) + 4);
    *(undefined4 *)(iVar5 + 0x96) = 0x19;
    *(int *)(iVar5 + 0x9a) = iVar4;
    *(int *)(iVar5 + 0x9e) = iVar4 + iVar6 + -1;
    *(int *)(iVar5 + 0xa2) = iVar4;
    *(undefined4 *)(iVar5 + 0xa6) = 0;
    *(undefined4 *)(iVar5 + 0xaa) = 0;
    *(undefined4 *)(iVar5 + 0xae) = 0;
    *(undefined4 *)(iVar5 + 0xb2) = 0;
    *(undefined4 *)(iVar5 + 0xb6) = 0;
    *(undefined4 *)(iVar5 + 0xba) = 0;
    *(undefined4 *)(iVar5 + 0xbe) = 0;
    *(undefined4 *)(iVar5 + 0xc2) = 0;
    *(undefined4 *)(iVar5 + 0xc6) = 0x1000000;
    *(undefined4 *)(iVar5 + 0xca) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x20) = 1;
    iVar4 = *(int *)(iVar6 + 0xc);
    iVar7 = *(int *)(*(int *)(param_1 + 8) + 0x20) + *(int *)(*(int *)(param_1 + 0x18) + 4);
    iVar6 = iVar7 + *(int *)(iVar6 + 8);
    *(undefined4 *)(iVar5 + 0x96) = 0x10019;
    *(int *)(iVar5 + 0x9a) = iVar6;
    *(int *)(iVar5 + 0x9e) = iVar6 + iVar4 + -1;
    *(int *)(iVar5 + 0xa2) = iVar7;
    *(undefined4 *)(iVar5 + 0xa6) = 0;
    *(undefined4 *)(iVar5 + 0xaa) = 0;
    *(undefined4 *)(iVar5 + 0xae) = 0;
    *(undefined4 *)(iVar5 + 0xb2) = 0;
    *(undefined4 *)(iVar5 + 0xb6) = 0;
    *(undefined4 *)(iVar5 + 0xba) = 0;
    *(undefined4 *)(iVar5 + 0xbe) = 0;
    *(undefined4 *)(iVar5 + 0xc2) = 0;
    *(undefined4 *)(iVar5 + 0xc6) = 0x1000000;
    *(undefined4 *)(iVar5 + 0xca) = 0;
  }
  *(uint *)(iVar5 + 0x1c) = *(uint *)(iVar5 + 0x1c) & 0xffff87ff | 0x8400;
  return;
}
