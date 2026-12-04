// ===== 8031c584 FUN_8031c584 =====

/* WARNING: Removing unreachable block (ram,0x8031c87c) */
/* WARNING: Removing unreachable block (ram,0x8031c874) */
/* WARNING: Removing unreachable block (ram,0x8031c86c) */
/* WARNING: Removing unreachable block (ram,0x8031c864) */
/* WARNING: Removing unreachable block (ram,0x8031c85c) */
/* WARNING: Removing unreachable block (ram,0x8031c854) */
/* WARNING: Removing unreachable block (ram,0x8031c84c) */
/* WARNING: Removing unreachable block (ram,0x8031c844) */
/* WARNING: Removing unreachable block (ram,0x8031c5cc) */
/* WARNING: Removing unreachable block (ram,0x8031c5c4) */
/* WARNING: Removing unreachable block (ram,0x8031c5bc) */
/* WARNING: Removing unreachable block (ram,0x8031c5b4) */
/* WARNING: Removing unreachable block (ram,0x8031c5ac) */
/* WARNING: Removing unreachable block (ram,0x8031c5a4) */
/* WARNING: Removing unreachable block (ram,0x8031c59c) */
/* WARNING: Removing unreachable block (ram,0x8031c594) */

void FUN_8031c584(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  undefined8 local_b0;
  
  uVar17 = FUN_80255a04();
  dVar16 = DOUBLE_80577938;
  puVar2 = (undefined1 *)((ulonglong)uVar17 >> 0x20);
  puVar4 = (undefined1 *)uVar17;
  *puVar2 = *puVar4;
  dVar9 = (double)FLOAT_80577918;
  dVar10 = (double)FLOAT_8057791c;
  puVar2[1] = puVar4[1];
  dVar11 = (double)FLOAT_80577920;
  dVar12 = (double)FLOAT_80577924;
  puVar2[2] = puVar4[2];
  dVar13 = (double)FLOAT_8057792c;
  dVar14 = (double)FLOAT_80577928;
  puVar2[3] = puVar4[3];
  dVar15 = (double)FLOAT_80577930;
  puVar2[4] = puVar4[4];
  puVar2[5] = puVar4[5];
  puVar2[6] = puVar4[6];
  puVar2[7] = puVar4[7];
  puVar2[8] = puVar4[8];
  puVar2[9] = puVar4[9];
  puVar2[10] = puVar4[10];
  puVar2[0xb] = puVar4[0xb];
  puVar2[0xc] = puVar4[0xc];
  puVar2[0xd] = puVar4[0xd];
  puVar2[0xe] = puVar4[0xe];
  puVar2[0xf] = puVar4[0xf];
  *(undefined4 *)(puVar2 + 0x10) = *(undefined4 *)(puVar4 + 0x10);
  *(undefined4 *)(puVar2 + 0x14) = *(undefined4 *)(puVar4 + 0x14);
  *(undefined4 *)(puVar2 + 0x18) = *(undefined4 *)(puVar4 + 0x18);
  *(undefined4 *)(puVar2 + 0x1c) = *(undefined4 *)(puVar4 + 0x1c);
  *(undefined4 *)(puVar2 + 0x20) = *(undefined4 *)(puVar4 + 0x20);
  *(undefined4 *)(puVar2 + 0x24) = *(undefined4 *)(puVar4 + 0x24);
  *(undefined4 *)(puVar2 + 0x28) = *(undefined4 *)(puVar4 + 0x28);
  iVar5 = 0;
  puVar7 = puVar4;
  do {
    dVar8 = (double)*(float *)(puVar7 + 0x7c);
    if (puVar4[iVar5 + 0x79] != '\0') {
      uVar3 = *(int *)(*(int *)(param_3 + 0x20) + 0xec) * 0x343fd + 0x269ec3;
      *(uint *)(*(int *)(param_3 + 0x20) + 0xec) = uVar3;
      local_b0 = (double)CONCAT44(0x43300000,(uint)(byte)puVar4[iVar5 + 0x79]);
      dVar8 = (double)(float)(dVar8 + (double)(float)((double)((float)(local_b0 - dVar16) *
                                                              (float)(dVar8 * (double)(float)((
                                                  double)(float)(dVar10 * (double)(float)((double)(
                                                  float)((double)CONCAT44(0x43300000,uVar3 >> 0x10)
                                                        - dVar16) / dVar9)) - dVar11))) / dVar12));
    }
    dVar8 = FUN_80262598((double)(float)((double)(float)(dVar14 * (double)(float)(dVar8 / dVar13)) -
                                        dVar15));
    iVar6 = iVar5 + 1;
    puVar7 = puVar7 + 4;
    iVar1 = (int)dVar8;
    puVar2[iVar5 + 0x7a] =
         (char)((uint)(iVar1 * 0x1000000 + (iVar1 >> 0x1f)) >> 0x18) - (char)(iVar1 >> 0x1f);
    iVar5 = iVar6;
  } while (iVar6 < 3);
  *(undefined4 *)(puVar2 + 0x68) = *(undefined4 *)(puVar4 + 0x68);
  *(undefined4 *)(puVar2 + 0x2c) = *(undefined4 *)(puVar4 + 0x2c);
  *(undefined4 *)(puVar2 + 0x30) = *(undefined4 *)(puVar4 + 0x30);
  *(undefined4 *)(puVar2 + 0x44) = *(undefined4 *)(puVar4 + 0x44);
  *(undefined4 *)(puVar2 + 0x50) = *(undefined4 *)(puVar4 + 0x50);
  *(undefined4 *)(puVar2 + 0x54) = *(undefined4 *)(puVar4 + 0x54);
  *(undefined4 *)(puVar2 + 0x6c) = *(undefined4 *)(puVar4 + 0x6c);
  *(undefined4 *)(puVar2 + 0x34) = *(undefined4 *)(puVar4 + 0x34);
  *(undefined4 *)(puVar2 + 0x38) = *(undefined4 *)(puVar4 + 0x38);
  *(undefined4 *)(puVar2 + 0x48) = *(undefined4 *)(puVar4 + 0x48);
  *(undefined4 *)(puVar2 + 0x58) = *(undefined4 *)(puVar4 + 0x58);
  *(undefined4 *)(puVar2 + 0x5c) = *(undefined4 *)(puVar4 + 0x5c);
  *(undefined4 *)(puVar2 + 0x70) = *(undefined4 *)(puVar4 + 0x70);
  *(undefined4 *)(puVar2 + 0x3c) = *(undefined4 *)(puVar4 + 0x3c);
  *(undefined4 *)(puVar2 + 0x40) = *(undefined4 *)(puVar4 + 0x40);
  *(undefined4 *)(puVar2 + 0x4c) = *(undefined4 *)(puVar4 + 0x4c);
  *(undefined4 *)(puVar2 + 0x60) = *(undefined4 *)(puVar4 + 0x60);
  *(undefined4 *)(puVar2 + 100) = *(undefined4 *)(puVar4 + 100);
  *(undefined2 *)(puVar2 + 0x74) = *(undefined2 *)(puVar4 + 0x74);
  puVar2[0x76] = puVar4[0x76];
  puVar2[0x77] = puVar4[0x77];
  puVar2[0x78] = puVar4[0x78];
  puVar2[0x7d] = 0;
  FUN_80255a50();
  return;
}
