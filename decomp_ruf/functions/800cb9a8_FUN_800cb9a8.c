// ===== 800cb9a8 FUN_800cb9a8 =====

/* WARNING: Removing unreachable block (ram,0x800cbc74) */
/* WARNING: Removing unreachable block (ram,0x800cbc6c) */
/* WARNING: Removing unreachable block (ram,0x800cbc64) */
/* WARNING: Removing unreachable block (ram,0x800cbc5c) */
/* WARNING: Removing unreachable block (ram,0x800cbc54) */
/* WARNING: Removing unreachable block (ram,0x800cbc4c) */
/* WARNING: Removing unreachable block (ram,0x800cbc44) */
/* WARNING: Removing unreachable block (ram,0x800cbc3c) */
/* WARNING: Removing unreachable block (ram,0x800cbc34) */
/* WARNING: Removing unreachable block (ram,0x800cb9f8) */
/* WARNING: Removing unreachable block (ram,0x800cb9f0) */
/* WARNING: Removing unreachable block (ram,0x800cb9e8) */
/* WARNING: Removing unreachable block (ram,0x800cb9e0) */
/* WARNING: Removing unreachable block (ram,0x800cb9d8) */
/* WARNING: Removing unreachable block (ram,0x800cb9d0) */
/* WARNING: Removing unreachable block (ram,0x800cb9c8) */
/* WARNING: Removing unreachable block (ram,0x800cb9c0) */
/* WARNING: Removing unreachable block (ram,0x800cb9b8) */

void FUN_800cb9a8(undefined8 param_1,double param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,undefined1 *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined3 uVar6;
  undefined1 uVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  char cVar11;
  double extraout_f1;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined8 in_f7;
  undefined8 in_f8;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  undefined8 uVar23;
  undefined1 local_d4;
  undefined1 uStack_d3;
  undefined1 uStack_d2;
  
  uVar23 = FUN_80255a08();
  dVar13 = DOUBLE_80572f98;
  iVar8 = (int)((ulonglong)uVar23 >> 0x20);
  uVar6 = *(undefined3 *)(iVar8 + 0x24);
  bVar4 = *(byte *)(iVar8 + 0x27);
  uVar7 = *param_6;
  dVar19 = (double)*(float *)(iVar8 + 0x34);
  dVar12 = (double)FLOAT_80572f94;
  uVar5 = param_6[1];
  dVar15 = (double)CONCAT44(0x43300000,(uint)(byte)param_6[3]) - DOUBLE_80572f98;
  dVar14 = (double)FLOAT_80572f8c;
  dVar21 = (double)*(float *)(iVar8 + 0x18);
  dVar20 = (double)*(float *)(iVar8 + 0x1c);
  *(undefined1 *)(iVar8 + 0x26) = param_6[2];
  dVar18 = (double)*(float *)(iVar8 + 0x38);
  dVar17 = (double)*(float *)(iVar8 + 0xc);
  *(undefined1 *)(iVar8 + 0x24) = uVar7;
  dVar16 = (double)*(float *)(iVar8 + 0x10);
  *(undefined1 *)(iVar8 + 0x25) = uVar5;
  uVar7 = (undefined1)
          (int)(dVar12 * (double)((float)((double)(float)dVar15 / dVar12) *
                                 (float)((double)(float)((double)CONCAT44(0x43300000,(uint)bVar4) -
                                                        dVar13) / dVar12)));
  param_6[3] = uVar7;
  *(undefined1 *)(iVar8 + 0x27) = uVar7;
  fVar1 = FLOAT_80572f8c;
  if ((double)(float)(dVar19 + extraout_f1) <= dVar14) {
    dVar14 = (double)(float)(dVar19 + extraout_f1);
  }
  *(float *)(iVar8 + 0x34) = (float)dVar14;
  if ((float)(dVar18 + param_2) <= fVar1) {
    fVar1 = (float)(dVar18 + param_2);
  }
  *(float *)(iVar8 + 0x38) = fVar1;
  dVar15 = extraout_f1;
  dVar22 = DOUBLE_80572fa0;
  for (cVar11 = -(char)param_5; cVar11 <= param_5; cVar11 = cVar11 + '\x01') {
    uVar9 = FUN_800cb978(iVar8,(int)cVar11);
    if (uVar9 == 0) {
      for (cVar10 = -(char)param_5; cVar10 <= param_5; cVar10 = cVar10 + '\x01') {
        uVar9 = FUN_800cb978(iVar8,(int)cVar10);
        if (uVar9 == 0) {
          fVar1 = (float)(dVar15 + (double)(float)(dVar17 + (double)(float)((double)(CONCAT44(
                                                  0x43300000,(int)cVar10) ^ 0x80000000) - dVar22)));
          *(float *)(iVar8 + 0xc) = fVar1;
          fVar2 = (float)(param_2 +
                         (double)(float)(dVar16 + (double)(float)((double)(CONCAT44(0x43300000,
                                                                                    (int)cVar11) ^
                                                                          0x80000000) - dVar22)));
          fVar3 = (float)(dVar15 + (double)(float)(dVar21 + (double)(float)((double)(CONCAT44(
                                                  0x43300000,(int)cVar10) ^ 0x80000000) - dVar22)));
          *(float *)(iVar8 + 0x10) = fVar2;
          *(float *)(iVar8 + 0x18) = fVar3;
          *(float *)(iVar8 + 0x1c) =
               (float)(param_2 +
                      (double)(float)(dVar20 + (double)(float)((double)(CONCAT44(0x43300000,
                                                                                 (int)cVar11) ^
                                                                       0x80000000) - dVar22)));
          FUN_800cbe84((double)fVar3,(double)fVar2,(double)fVar1,dVar12,dVar13,dVar14,in_f7,in_f8,
                       iVar8,(int)uVar23,1,(undefined4 *)0x0);
        }
      }
    }
  }
  *(float *)(iVar8 + 0x18) = (float)dVar21;
  local_d4 = (undefined1)((uint3)uVar6 >> 0x10);
  uStack_d3 = (undefined1)((uint3)uVar6 >> 8);
  uStack_d2 = (undefined1)uVar6;
  *(float *)(iVar8 + 0x1c) = (float)dVar20;
  *(float *)(iVar8 + 0xc) = (float)dVar17;
  *(float *)(iVar8 + 0x10) = (float)dVar16;
  *(undefined1 *)(iVar8 + 0x24) = local_d4;
  *(undefined1 *)(iVar8 + 0x25) = uStack_d3;
  *(undefined1 *)(iVar8 + 0x26) = uStack_d2;
  *(byte *)(iVar8 + 0x27) = bVar4;
  *(float *)(iVar8 + 0x34) = (float)dVar19;
  *(float *)(iVar8 + 0x38) = (float)dVar18;
  FUN_80255a54();
  return;
}
