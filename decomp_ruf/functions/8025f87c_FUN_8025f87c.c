// ===== 8025f87c FUN_8025f87c =====

double FUN_8025f87c(double param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined8 local_18;
  
  iVar1 = 0;
  local_18._0_4_ = (uint)((ulonglong)param_1 >> 0x20);
  local_18._4_4_ = SUB84(param_1,0);
  uVar2 = local_18._0_4_;
  dVar4 = param_1;
  if ((longlong)param_1 < 0x10000000000000) {
    if (((ulonglong)param_1 & 0x7fffffff00000000) == 0 && local_18._4_4_ == 0) {
      return DOUBLE_80576f08 / DOUBLE_805719d8;
    }
    if ((longlong)param_1 < 0) {
      DAT_805719c0 = 0x21;
      return (param_1 - param_1) / DOUBLE_805719d8;
    }
    iVar1 = -0x36;
    local_18._0_4_ = (uint)((ulonglong)(param_1 * DOUBLE_80576f10) >> 0x20);
    uVar2 = local_18._0_4_;
    dVar4 = param_1 * DOUBLE_80576f10;
  }
  local_18 = dVar4;
  if ((int)uVar2 < 0x7ff00000) {
    uVar3 = uVar2 & 0xfffff;
    local_18 = (double)CONCAT44(uVar3 | uVar3 + 0x95f64 & 0x100000 ^ 0x3ff00000,local_18._4_4_);
    uVar2 = iVar1 + ((int)uVar2 >> 0x14) + -0x3ff + (uVar3 + 0x95f64 >> 0x14);
    local_18 = local_18 - DOUBLE_80576f18;
    if ((uVar3 + 2 & 0xfffff) < 3) {
      if (local_18 == DOUBLE_805719d8) {
        dVar4 = DOUBLE_805719d8;
        if (uVar2 != 0) {
          dVar4 = (double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - DOUBLE_80576f80;
          dVar4 = DOUBLE_80576f20 * dVar4 + DOUBLE_80576f28 * dVar4;
        }
      }
      else {
        dVar4 = (DOUBLE_80576f30 - DOUBLE_80576f38 * local_18) * local_18 * local_18;
        if (uVar2 == 0) {
          dVar4 = local_18 - dVar4;
        }
        else {
          dVar5 = (double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - DOUBLE_80576f80;
          dVar4 = DOUBLE_80576f20 * dVar5 - ((dVar4 - DOUBLE_80576f28 * dVar5) - local_18);
        }
      }
    }
    else {
      dVar4 = local_18 / (DOUBLE_80576f40 + local_18);
      dVar5 = dVar4 * dVar4;
      dVar7 = dVar5 * dVar5;
      dVar6 = (double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - DOUBLE_80576f80;
      dVar5 = dVar5 * (DOUBLE_80576f60 +
                      dVar7 * (DOUBLE_80576f68 + dVar7 * (DOUBLE_80576f70 + DOUBLE_80576f78 * dVar7)
                              )) +
              dVar7 * (DOUBLE_80576f48 + dVar7 * (DOUBLE_80576f50 + DOUBLE_80576f58 * dVar7));
      if ((int)(uVar3 - 0x6147a | 0x6b851 - uVar3) < 1) {
        if (uVar2 == 0) {
          dVar4 = local_18 - dVar4 * (local_18 - dVar5);
        }
        else {
          dVar4 = DOUBLE_80576f20 * dVar6 -
                  ((dVar4 * (local_18 - dVar5) - DOUBLE_80576f28 * dVar6) - local_18);
        }
      }
      else {
        dVar7 = DOUBLE_80576f30 * local_18 * local_18;
        if (uVar2 == 0) {
          dVar4 = local_18 - (dVar7 - dVar4 * (dVar7 + dVar5));
        }
        else {
          dVar4 = DOUBLE_80576f20 * dVar6 -
                  ((dVar7 - (dVar4 * (dVar7 + dVar5) + DOUBLE_80576f28 * dVar6)) - local_18);
        }
      }
    }
  }
  else {
    dVar4 = local_18 + local_18;
  }
  return dVar4;
}
