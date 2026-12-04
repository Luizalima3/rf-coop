// ===== 800625b8 FUN_800625b8 =====

/* WARNING: Removing unreachable block (ram,0x80062964) */
/* WARNING: Removing unreachable block (ram,0x8006295c) */
/* WARNING: Removing unreachable block (ram,0x80062704) */
/* WARNING: Removing unreachable block (ram,0x80062700) */
/* WARNING: Removing unreachable block (ram,0x800626fc) */
/* WARNING: Removing unreachable block (ram,0x800626f8) */
/* WARNING: Removing unreachable block (ram,0x800626b0) */
/* WARNING: Removing unreachable block (ram,0x800626ac) */
/* WARNING: Removing unreachable block (ram,0x800626a8) */
/* WARNING: Removing unreachable block (ram,0x800626a4) */
/* WARNING: Removing unreachable block (ram,0x800625d0) */
/* WARNING: Removing unreachable block (ram,0x800625c8) */

void FUN_800625b8(int *param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  double dVar8;
  double dVar9;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  int local_30;
  int local_2c;
  
  param_1[0x44] = 0;
  if (param_1[0x3e] != 0) {
    (**(code **)(*param_1 + 0x5c))();
    (**(code **)(*param_1 + 0x4c))(param_1);
    if (param_1[0x44] != 0) {
      (**(code **)(*param_1 + 0x58))(param_1);
    }
    (**(code **)(*param_1 + 0x60))(param_1);
  }
  local_34 = (float)param_1[0x21];
  local_30 = param_1[0x22];
  local_2c = param_1[0x23];
  if ((((param_1[0x46] != 0) && (-1 < (int)(param_1[0x27] << 8 | (uint)param_1[0x27] >> 0x18))) &&
      (iVar5 = FUN_80031cf8(param_1[0x1c],0x1d), iVar5 != 0)) &&
     (pfVar6 = *(float **)(iVar5 + 0x48), pfVar6 != (float *)0x0)) {
    local_4c = *pfVar6;
    local_48 = pfVar6[1];
    local_44 = pfVar6[2];
    local_40 = local_4c;
    local_3c = local_48;
    local_38 = local_44;
    FUN_802343a4(&local_4c,(float *)(param_1 + 0x35),&local_4c);
    local_40 = local_4c;
    local_38 = local_44;
    piVar7 = *(int **)(iVar5 + 0x48);
    iVar2 = piVar7[1];
    iVar1 = piVar7[2];
    param_1[0x35] = *piVar7;
    param_1[0x36] = iVar2;
    param_1[0x37] = iVar1;
    fVar4 = FLOAT_80572550;
    local_3c = FLOAT_80572550;
    if (param_1[0x2e] == 0) {
      fVar3 = FLOAT_80572564;
      if (ABS(local_4c) <= FLOAT_80572564) {
        fVar3 = ABS(local_4c);
      }
      if (local_4c <= FLOAT_80572550) {
        local_40 = FLOAT_80572560;
      }
      else {
        local_40 = FLOAT_80572554;
      }
      local_40 = local_40 * fVar3;
      fVar3 = ABS(local_44);
      if (FLOAT_80572564 < fVar3) {
        fVar3 = FLOAT_80572564;
      }
      if (local_44 <= FLOAT_80572550) {
        local_38 = FLOAT_80572560;
      }
      else {
        local_38 = FLOAT_80572554;
      }
      local_38 = local_38 * fVar3;
    }
    *(float *)(*(int *)(iVar5 + 0x48) + 8) = FLOAT_80572550;
    **(float **)(iVar5 + 0x48) = fVar4;
    dVar8 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    fVar3 = local_38;
    fVar4 = local_40;
    dVar9 = FUN_80262704(dVar8);
    dVar9 = (double)(float)dVar9;
    dVar8 = FUN_80262b10(dVar8);
    local_40 = (float)((double)fVar4 * dVar9 + (double)(float)((double)fVar3 * (double)(float)dVar8)
                      );
    local_38 = (float)((double)fVar4 * -(double)(float)dVar8 +
                      (double)(float)((double)fVar3 * dVar9));
    FUN_80234380(&local_34,&local_40,&local_34);
  }
  if ((int)(param_1[0x27] << 9 | (uint)param_1[0x27] >> 0x17) < 0) {
    local_34 = (float)param_1[10];
    param_1[0x21] = (int)local_34;
    param_1[0x22] = param_1[0xb];
    param_1[0x23] = param_1[0xc];
    local_30 = param_1[0x22];
    local_2c = param_1[0x23];
  }
  else {
    FUN_80234380(&local_34,(float *)(param_1 + 0x24),&local_34);
    FUN_800629e8(param_1,&local_34);
    param_1[0x21] = (int)local_34;
    param_1[0x22] = local_30;
    param_1[0x23] = local_2c;
  }
  param_1[0x24] = DAT_804890c8;
  param_1[0x25] = DAT_804890cc;
  param_1[0x26] = DAT_804890d0;
  param_1[1] = (int)local_34;
  param_1[2] = local_30;
  param_1[3] = local_2c;
  if ((param_1[0x3e] != 0) && (param_1[0x44] != 0)) {
    if (param_1[0x45] != 0) {
      dVar8 = (double)(float)param_1[0x43];
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80572550,param_1,param_1[0x40],1,1);
      (**(code **)(*param_1 + 0x50))(dVar8,param_1);
    }
    param_1[0x44] = 1;
  }
  (**(code **)(*param_1 + 0xb0))(param_1);
  return;
}
