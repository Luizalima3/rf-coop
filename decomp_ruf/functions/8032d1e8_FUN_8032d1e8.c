// ===== 8032d1e8 FUN_8032d1e8 =====

/* WARNING: Removing unreachable block (ram,0x8032d5dc) */
/* WARNING: Removing unreachable block (ram,0x8032d5d4) */
/* WARNING: Removing unreachable block (ram,0x8032d200) */
/* WARNING: Removing unreachable block (ram,0x8032d1f8) */

void FUN_8032d1e8(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  float fVar3;
  int *piVar4;
  code *pcVar5;
  code *pcVar6;
  int iVar7;
  float *pfVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
  ushort *puVar13;
  double dVar14;
  double in_f30;
  double dVar15;
  double in_f31;
  double dVar16;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar17;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8 [8];
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float afStack_88 [12];
  longlong local_58;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar17 = FUN_802559f8();
  piVar4 = (int *)((ulonglong)uVar17 >> 0x20);
  pfVar10 = (float *)uVar17;
  FUN_80325f9c((int)piVar4,param_3,(ushort *)(*(int *)(param_3 + 0x24) + 0x9c),(int)pfVar10);
  FUN_80250e00(0,1,1);
  FUN_8024f870();
  FUN_8024f27c(9,1);
  if (*(char *)(piVar4 + 0x30) != '\0') {
    FUN_8024f27c(0xd,1);
  }
  FUN_8024f8a4(0,9,1,4,0);
  FUN_8024f8a4(0,0xd,1,4,0);
  FUN_80254548(0);
  puVar13 = (ushort *)(*(int *)(param_3 + 0x24) + 0x9c);
  FUN_8031efa8(param_3,afStack_88);
  local_b8 = *pfVar10;
  local_b4 = pfVar10[1];
  local_b0 = pfVar10[2];
  local_ac = pfVar10[3];
  local_a8 = pfVar10[4];
  local_a4 = pfVar10[5];
  local_a0 = pfVar10[6];
  local_9c = pfVar10[7];
  local_98 = pfVar10[8];
  local_94 = pfVar10[9];
  local_90 = pfVar10[10];
  local_8c = pfVar10[0xb];
  if (FLOAT_80577ca0 != pfVar10[0x22]) {
    FUN_80254460(local_d8);
    iVar7 = (int)local_d8[0];
    local_58 = (longlong)iVar7;
    if (iVar7 == 1) {
      local_8c = local_8c + pfVar10[0x22];
    }
    else if ((iVar7 < 1) && (-1 < iVar7)) {
      FUN_8023411c(pfVar10,pfVar10 + 0x23,&local_e4);
      iVar7 = FUN_80320984(&local_e4,&local_e4);
      if (iVar7 == 0) {
        local_8c = local_8c + pfVar10[0x22];
      }
      else if (local_dc < FLOAT_80577ca0) {
        fVar3 = pfVar10[0x22];
        local_ac = local_ac - local_e4 * fVar3;
        local_9c = local_9c - local_e0 * fVar3;
        local_8c = local_8c - local_dc * fVar3;
      }
      else {
        fVar3 = pfVar10[0x22];
        local_ac = local_ac + local_e4 * fVar3;
        local_9c = local_9c + local_e0 * fVar3;
        local_8c = local_8c + local_dc * fVar3;
      }
    }
  }
  FUN_802337a0(&local_b8,afStack_88,&local_b8);
  FUN_802544a0(&local_b8,0);
  pcVar5 = (code *)(**(code **)(*piVar4 + 0x10))(piVar4,*puVar13 & 0x800);
  pcVar6 = (code *)(**(code **)(*piVar4 + 0x14))(piVar4,*puVar13 & 0x800);
  uVar12 = 0;
  uVar11 = 1;
  iVar7 = (*pcVar5)(param_3);
  dVar16 = (double)FLOAT_80577ca8;
  dVar15 = (double)FLOAT_80577ca4;
  for (; iVar7 != 0; iVar7 = (*pcVar6)(param_3,iVar7)) {
    local_e8 = *(float *)(iVar7 + 0x30) * *(float *)(iVar7 + 0x38) *
               *(float *)(*(int *)(iVar7 + 200) + 0x58);
    dVar14 = (double)local_e8;
    if (dVar15 <= dVar14) {
      if ((double)FLOAT_80570fb0 <= dVar14) {
        pfVar8 = &FLOAT_80570fb0;
      }
      else {
        pfVar8 = &local_e8;
      }
      uVar1 = (uint)(dVar16 * (double)*pfVar8);
      local_58 = (longlong)(int)uVar1;
      uVar9 = uVar1 & 0xff;
      if (uVar9 != 0) {
        if ((uVar12 & 0xff) == uVar9) {
          FUN_80326730(piVar4,iVar7,puVar13,(int)pfVar10,uVar11);
        }
        else {
          FUN_80250dcc(uVar9,5);
          FUN_80326730(piVar4,iVar7,puVar13,(int)pfVar10,uVar11);
          uVar12 = uVar1;
        }
        bVar2 = *(byte *)(piVar4 + 0x30);
        uVar11 = 0;
        FUN_80250b74(0xb8,0,1);
        DAT_cc008000 = *(undefined4 *)(iVar7 + 0xac);
        DAT_cc008000 = *(undefined4 *)(iVar7 + 0xb0);
        DAT_cc008000 = *(undefined4 *)(iVar7 + 0xb4);
        if ((int)-(uint)bVar2 < 0) {
          DAT_cc008000 = FLOAT_80577ca0;
          DAT_cc008000 = FLOAT_80577ca0;
        }
      }
    }
  }
  FUN_80255a44();
  return;
}
