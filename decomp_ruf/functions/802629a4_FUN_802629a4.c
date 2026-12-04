// ===== 802629a4 FUN_802629a4 =====

double FUN_802629a4(double param_1,int param_2)

{
  double dVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  double dVar5;
  undefined8 local_18;
  
  dVar5 = param_1;
  iVar2 = FUN_8025960c((ulonglong)param_1);
  if ((iVar2 < 3) || (DOUBLE_80577270 == dVar5)) {
    return dVar5;
  }
  local_18._0_4_ = (uint)((ulonglong)param_1 >> 0x20);
  local_18._4_4_ = SUB84(param_1,0);
  uVar3 = local_18._0_4_ >> 0x14 & 0x7ff;
  uVar4 = local_18._0_4_;
  dVar1 = param_1;
  if (uVar3 == 0) {
    if (local_18._4_4_ == 0 && ((ulonglong)param_1 & 0x7fffffff00000000) == 0) {
      return dVar5;
    }
    dVar5 = dVar5 * DOUBLE_80577278;
    local_18._0_4_ = (uint)((ulonglong)dVar5 >> 0x20);
    uVar3 = (local_18._0_4_ >> 0x14 & 0x7ff) - 0x36;
    uVar4 = local_18._0_4_;
    dVar1 = dVar5;
    if (param_2 < -50000) {
      return DOUBLE_80577280 * dVar5;
    }
  }
  local_18 = dVar1;
  if (uVar3 == 0x7ff) {
    return dVar5 + dVar5;
  }
  iVar2 = uVar3 + param_2;
  if (0x7fe < iVar2) {
    dVar5 = (double)FUN_802626d8(DOUBLE_80577288,dVar5);
    return DOUBLE_80577288 * dVar5;
  }
  if (0 < iVar2) {
    local_18 = (double)CONCAT44(uVar4 & 0x800fffff | iVar2 * 0x100000,local_18._4_4_);
    return local_18;
  }
  if (-0x36 < iVar2) {
    local_18 = (double)CONCAT44(uVar4 & 0x800fffff | (iVar2 + 0x36) * 0x100000,local_18._4_4_);
    return DOUBLE_80577290 * local_18;
  }
  if (param_2 < 0xc351) {
    dVar5 = (double)FUN_802626d8(DOUBLE_80577280,dVar5);
    return DOUBLE_80577280 * dVar5;
  }
  dVar5 = (double)FUN_802626d8(DOUBLE_80577288,dVar5);
  return DOUBLE_80577288 * dVar5;
}
