// ===== 80153940 FUN_80153940 =====

/* WARNING: Removing unreachable block (ram,0x80153bd8) */
/* WARNING: Removing unreachable block (ram,0x80153bd0) */
/* WARNING: Removing unreachable block (ram,0x80153bc8) */
/* WARNING: Removing unreachable block (ram,0x80153bc0) */
/* WARNING: Removing unreachable block (ram,0x80153bb8) */
/* WARNING: Removing unreachable block (ram,0x80153bb0) */
/* WARNING: Removing unreachable block (ram,0x80153978) */
/* WARNING: Removing unreachable block (ram,0x80153970) */
/* WARNING: Removing unreachable block (ram,0x80153968) */
/* WARNING: Removing unreachable block (ram,0x80153960) */
/* WARNING: Removing unreachable block (ram,0x80153958) */
/* WARNING: Removing unreachable block (ram,0x80153950) */

void FUN_80153940(undefined4 param_1,undefined4 param_2,float *param_3,undefined1 *param_4)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  double in_f26;
  double dVar7;
  double in_f27;
  double dVar8;
  double in_f28;
  double dVar9;
  double in_f29;
  double dVar10;
  double in_f30;
  double dVar11;
  double in_f31;
  double dVar12;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar13;
  undefined1 local_b8;
  undefined1 local_b7;
  undefined1 local_b6;
  undefined1 local_b5;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  uint uStack_8c;
  longlong local_88;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  uVar13 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar13 >> 0x20);
  local_98 = 0x43300000;
  local_90 = 0x43300000;
  puVar3 = FUN_8004d970();
  uStack_94 = (uint)*(ushort *)(puVar3 + 0x3d);
  uStack_8c = (uint)*(ushort *)((int)puVar3 + 0xf6);
  dVar12 = (double)(float)((double)CONCAT44(local_98,(uint)*(ushort *)(puVar3 + 0x3c)) -
                          DOUBLE_805748b8);
  dVar11 = (double)(float)((double)CONCAT44(local_90,(uint)*(ushort *)((int)puVar3 + 0xf2)) -
                          DOUBLE_805748b8);
  dVar10 = (double)(float)((double)CONCAT44(local_98,uStack_94) - DOUBLE_805748b8);
  dVar9 = (double)(float)((double)CONCAT44(local_90,uStack_8c) - DOUBLE_805748b8);
  dVar8 = (double)(float)((double)FLOAT_805748a8 * dVar10 + dVar12);
  dVar7 = (double)(float)((double)FLOAT_805748a8 * dVar9 + dVar11);
  FUN_8004d9bc(&local_a8,puVar3,param_3);
  if ((((dVar12 <= (double)local_a8) && (dVar11 <= (double)local_a4)) &&
      ((double)local_a8 <= (double)(float)(dVar12 + dVar10))) &&
     ((((double)local_a4 <= (double)(float)(dVar11 + dVar9) && (local_a0 <= FLOAT_805748a4)) &&
      (FLOAT_805748a0 <= local_a0)))) {
    dVar9 = thunk_FUN_80262c78((double)((float)(dVar12 - dVar8) * (float)(dVar12 - dVar8) +
                                       (float)(dVar11 - dVar7) * (float)(dVar11 - dVar7)));
    dVar10 = (double)(float)dVar9;
    dVar9 = (double)(float)(dVar7 - (double)local_a4);
    dVar8 = (double)(float)(dVar8 - (double)local_a8);
    dVar7 = thunk_FUN_80262c78((double)(float)(dVar8 * dVar8 + (double)(float)(dVar9 * dVar9)));
    uStack_8c = *(uint *)(iVar2 + 8);
    uStack_94 = (uint)(byte)param_4[3];
    fVar1 = FLOAT_805748a4 / (float)((double)CONCAT44(local_90,uStack_8c) - DOUBLE_805748b8);
    dVar8 = (double)((float)((double)FLOAT_805748ac * dVar8) * fVar1);
    dVar9 = (double)((float)((double)FLOAT_805748ac * dVar9) * fVar1);
    iVar6 = (int)((float)((double)CONCAT44(local_98,uStack_94) - DOUBLE_805748b8) *
                 (float)((double)(float)(dVar10 - (double)(float)dVar7) / dVar10));
    local_88 = (longlong)iVar6;
    param_4[3] = (char)iVar6;
    FUN_8004ca7c(1);
    FUN_80044da4(2);
    FUN_80044e3c(0,0,7);
    dVar7 = (double)FLOAT_805748a0;
    iVar6 = 0;
    for (uVar5 = 0; uVar5 < *(uint *)(iVar2 + 8); uVar5 = uVar5 + 1) {
      iVar4 = *(int *)(iVar2 + 0xc) + iVar6;
      if (*(char *)(iVar6 + *(int *)(iVar2 + 0xc)) == '\0') {
        local_b4 = (float)(dVar8 * (double)*(float *)(iVar4 + 0xc) + (double)local_a8);
        local_b8 = *param_4;
        local_b7 = param_4[1];
        local_b6 = param_4[2];
        local_b5 = param_4[3];
        local_b0 = (float)(dVar9 * (double)*(float *)(iVar4 + 0xc) + (double)local_a4);
        local_ac = (float)dVar7;
        FUN_80153524(iVar4,(int)uVar13,&local_b4,(float *)&local_b8);
      }
      iVar6 = iVar6 + 0x14;
    }
    FUN_80044e3c(1,1,3);
    FUN_80044da4(1);
    FUN_8004ca7c(0);
  }
  FUN_80255a58();
  return;
}
