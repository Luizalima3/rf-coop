// ===== 80262c70 thunk_FUN_8025fb30 =====

double thunk_FUN_8025fb30(double param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  undefined8 uStack_18;
  
  iVar1 = 0;
  uStack_18._0_4_ = (uint)((ulonglong)param_1 >> 0x20);
  uStack_18._4_4_ = SUB84(param_1,0);
  uVar3 = uStack_18._0_4_;
  dVar4 = param_1;
  if ((longlong)param_1 < 0x10000000000000) {
    if (((ulonglong)param_1 & 0x7fffffff00000000) == 0 && uStack_18._4_4_ == 0) {
      DAT_805719c0 = 0x21;
      return DOUBLE_80576f88 / DOUBLE_805719e0;
    }
    if ((longlong)param_1 < 0) {
      DAT_805719c0 = 0x21;
      return (param_1 - param_1) / DOUBLE_805719e0;
    }
    iVar1 = -0x36;
    uStack_18._0_4_ = (uint)((ulonglong)(param_1 * DOUBLE_80576f90) >> 0x20);
    uVar3 = uStack_18._0_4_;
    dVar4 = param_1 * DOUBLE_80576f90;
  }
  uStack_18 = dVar4;
  if ((int)uVar3 < 0x7ff00000) {
    iVar2 = iVar1 + ((int)uVar3 >> 0x14) + -0x3ff;
    iVar1 = iVar2 >> 0x1f;
    uStack_18 = (double)CONCAT44(uVar3 & 0xfffff | (iVar1 + 0x3ff) * 0x100000,uStack_18._4_4_);
    dVar5 = (double)CONCAT44(0x43300000,iVar2 - iVar1 ^ 0x80000000) - DOUBLE_80576fb0;
    dVar4 = FUN_8025f87c(uStack_18);
    uStack_18 = DOUBLE_80576f98 * dVar5 + DOUBLE_80576fa0 * dVar4 + DOUBLE_80576fa8 * dVar5;
  }
  else {
    uStack_18 = uStack_18 + uStack_18;
  }
  return uStack_18;
}
