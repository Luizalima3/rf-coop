// ===== 80178a38 FUN_80178a38 =====

/* WARNING: Removing unreachable block (ram,0x80178d14) */
/* WARNING: Removing unreachable block (ram,0x80178d0c) */
/* WARNING: Removing unreachable block (ram,0x80178a50) */
/* WARNING: Removing unreachable block (ram,0x80178a48) */

void FUN_80178a38(int param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  float *pfVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  uint uStack_34;
  
  piVar6 = (int *)FUN_80179664(param_1);
  if (piVar6 != (int *)0x0) {
    local_44 = *(float *)(param_1 + 0x10c);
    local_40 = *(float *)(param_1 + 0x110);
    local_3c = *(float *)(param_1 + 0x114);
    pfVar7 = (float *)(**(code **)(*piVar6 + 0x28))();
    local_50 = *pfVar7;
    local_4c = pfVar7[1];
    local_48 = pfVar7[2];
    FUN_802343a4(&local_50,(float *)(param_1 + 0x100),&local_50);
    dVar8 = FUN_80234440(&local_50);
    if (((double)FLOAT_80574fbc < dVar8) &&
       (dVar8 = FUN_80234440(&local_44), (double)FLOAT_80574fbc < dVar8)) {
      bVar1 = false;
      if ((FLOAT_80574fa4 == local_44) &&
         ((FLOAT_80574fa4 == local_40 && (FLOAT_80574fa4 == local_3c)))) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4(&local_44,&local_44);
      }
      bVar1 = false;
      if (((FLOAT_80574fa4 == local_50) && (FLOAT_80574fa4 == local_4c)) &&
         (FLOAT_80574fa4 == local_48)) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4(&local_50,&local_50);
      }
      uStack_34 = *(uint *)(param_1 + 0x178) ^ 0x80000000;
      local_38 = 0x43300000;
      dVar11 = (double)(FLOAT_80574fb4 *
                       (float)((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_80574f98));
      dVar8 = FUN_80262b10(dVar11);
      dVar9 = (double)(float)dVar8;
      dVar8 = FUN_80262704(dVar11);
      fVar2 = local_44 * (float)dVar8 - (float)((double)local_3c * dVar9);
      dVar8 = FUN_80262704(dVar11);
      dVar10 = (double)(float)dVar8;
      dVar8 = FUN_80262b10(dVar11);
      dVar9 = (double)local_3c;
      fVar3 = local_44 * (float)dVar8 + (float)(dVar9 * dVar10);
      if (local_44 * local_50 + (float)(dVar9 * (double)local_48) <
          local_44 * fVar2 + (float)(dVar9 * (double)fVar3)) {
        dVar8 = FUN_80262b10(dVar11);
        dVar9 = (double)(float)dVar8;
        dVar8 = FUN_80262704(dVar11);
        fVar4 = local_44 * (float)dVar8 + (float)((double)local_3c * dVar9);
        dVar8 = FUN_80262704(dVar11);
        dVar9 = (double)(float)dVar8;
        dVar8 = FUN_80262b10(dVar11);
        fVar5 = local_44 * -(float)dVar8 + (float)((double)local_3c * dVar9);
        if (local_50 * fVar4 + local_48 * fVar5 < local_50 * fVar2 + local_48 * fVar3) {
          *(float *)(param_1 + 0x118) = fVar2 * *(float *)(param_1 + 300);
          *(float *)(param_1 + 0x120) = fVar3 * *(float *)(param_1 + 300);
        }
        else {
          *(float *)(param_1 + 0x118) = fVar4 * *(float *)(param_1 + 300);
          *(float *)(param_1 + 0x120) = fVar5 * *(float *)(param_1 + 300);
        }
      }
      else {
        *(float *)(param_1 + 0x118) = local_50 * *(float *)(param_1 + 300);
        *(float *)(param_1 + 0x120) = local_48 * *(float *)(param_1 + 300);
      }
    }
  }
  FUN_801792bc(param_1);
  return;
}
