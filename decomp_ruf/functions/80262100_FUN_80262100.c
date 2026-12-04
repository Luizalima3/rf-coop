// ===== 80262100 FUN_80262100 =====

/* WARNING: Removing unreachable block (ram,0x80262348) */
/* WARNING: Removing unreachable block (ram,0x80262340) */
/* WARNING: Removing unreachable block (ram,0x80262110) */
/* WARNING: Removing unreachable block (ram,0x80262108) */

double FUN_80262100(double param_1,double param_2,uint param_3)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  uint local_48;
  int iStack_44;
  double local_40;
  double local_38;
  undefined8 local_30;
  
  local_48 = (uint)((ulonglong)param_1 >> 0x20);
  uVar1 = local_48 & 0x7fffffff;
  if ((uVar1 < 0x3e300000) && ((int)param_1 == 0)) {
    iStack_44 = SUB84(param_1,0);
    if ((param_3 == 0xffffffff && ((ulonglong)param_1 & 0x7fffffff00000000) == 0) && iStack_44 == 0)
    {
      param_1 = DOUBLE_805771e0 / ABS(param_1);
    }
    else if (param_3 != 1) {
      param_1 = DOUBLE_805771e8 / param_1;
    }
  }
  else {
    dVar3 = param_1;
    if (0x3fe59427 < uVar1) {
      if ((longlong)param_1 < 0) {
        param_1 = -param_1;
        param_2 = -param_2;
      }
      dVar3 = (DOUBLE_805771f0 - param_1) + (DOUBLE_805771f8 - param_2);
      param_2 = DOUBLE_80577200;
    }
    dVar2 = dVar3 * dVar3;
    dVar4 = dVar2 * dVar2;
    dVar2 = param_2 + dVar2 * (param_2 +
                              dVar2 * dVar3 *
                              (DAT_8033d990 +
                               dVar4 * (DAT_8033d9a0 +
                                       dVar4 * (DAT_8033d9b0 +
                                               dVar4 * (DAT_8033d9c0 +
                                                       dVar4 * (DAT_8033d9d0 + dVar4 * DAT_8033d9e0)
                                                       ))) +
                              dVar2 * (DAT_8033d998 +
                                      dVar4 * (DAT_8033d9a8 +
                                              dVar4 * (DAT_8033d9b8 +
                                                      dVar4 * (DAT_8033d9c8 +
                                                              dVar4 * (DAT_8033d9d8 +
                                                                      dVar4 * DAT_8033d9e8))))))) +
            DAT_8033d988 * dVar2 * dVar3;
    param_1 = dVar3 + dVar2;
    if (uVar1 < 0x3fe59428) {
      if (param_3 != 1) {
        local_38 = (double)((ulonglong)param_1 & 0xffffffff00000000);
        local_40 = (double)((ulonglong)(DOUBLE_805771e8 / param_1) & 0xffffffff00000000);
        param_1 = local_40 +
                  (DOUBLE_805771e8 / param_1) *
                  (DOUBLE_805771e0 + local_40 * local_38 + local_40 * (dVar2 - (local_38 - dVar3)));
      }
    }
    else {
      local_30 = (double)CONCAT44(0x43300000,param_3 ^ 0x80000000);
      param_1 = ((double)CONCAT44(0x43300000,1 - (local_48 >> 0x1e & 2) ^ 0x80000000) -
                DOUBLE_80577210) *
                ((local_30 - DOUBLE_80577210) -
                DOUBLE_80577208 *
                (dVar3 - ((param_1 * param_1) / (param_1 + (local_30 - DOUBLE_80577210)) - dVar2)));
    }
  }
  return param_1;
}
