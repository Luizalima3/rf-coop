// ===== 802627d8 FUN_802627d8 =====

double FUN_802627d8(double param_1)

{
  uint uVar1;
  uint uVar2;
  uint local_8;
  uint uStack_4;
  
  local_8 = (uint)((ulonglong)param_1 >> 0x20);
  uStack_4 = SUB84(param_1,0);
  uVar1 = local_8 >> 0x14 & 0x7ff;
  uVar2 = uVar1 - 0x3ff;
  if ((int)uVar2 < 0x14) {
    if ((int)uVar2 < 0) {
      if (DOUBLE_80577260 < DOUBLE_80577258 + param_1) {
        if ((longlong)param_1 < 0) {
          if (((ulonglong)param_1 & 0x7fffffff00000000) != 0 || uStack_4 != 0) {
            param_1 = -1.0;
          }
        }
        else {
          param_1 = 0.0;
        }
      }
    }
    else {
      uVar1 = 0xfffff >> (uVar2 & 0x3f);
      if (uStack_4 == 0 && (local_8 & uVar1) == 0) {
        return param_1;
      }
      if (DOUBLE_80577260 < DOUBLE_80577258 + param_1) {
        if ((longlong)param_1 < 0) {
          local_8 = local_8 + (0x100000 >> (uVar2 & 0x3f));
        }
        param_1 = (double)((ulonglong)(local_8 & ~uVar1) << 0x20);
      }
    }
  }
  else {
    if (0x33 < (int)uVar2) {
      if (uVar2 == 0x400) {
        return param_1 + param_1;
      }
      return param_1;
    }
    uVar1 = 0xffffffff >> uVar1 - 0x413;
    if ((uStack_4 & uVar1) == 0) {
      return param_1;
    }
    if (DOUBLE_80577260 < DOUBLE_80577258 + param_1) {
      if ((longlong)param_1 < 0) {
        if (uVar2 == 0x14) {
          param_1 = (double)CONCAT44(local_8 + 1,uStack_4);
        }
        else {
          uVar2 = uStack_4 + (1 << 0x34 - uVar2);
          if (uVar2 < uStack_4) {
            local_8 = local_8 + 1;
          }
          param_1 = (double)CONCAT44(local_8,uVar2);
        }
      }
      param_1 = (double)CONCAT44((int)((ulonglong)param_1 >> 0x20),SUB84(param_1,0) & ~uVar1);
    }
  }
  return param_1;
}
