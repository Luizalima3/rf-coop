// ===== 802eff78 FUN_802eff78 =====

/* WARNING: Removing unreachable block (ram,0x802effa0) */
/* WARNING: Removing unreachable block (ram,0x802eff94) */

double FUN_802eff78(double param_1)

{
  int iVar1;
  double dVar2;
  
  for (dVar2 = ABS(param_1); (double)FLOAT_80577520 < dVar2;
      dVar2 = (double)(float)(dVar2 - (double)FLOAT_80577520)) {
  }
  iVar1 = ((ushort)(short)(dVar2 * 1.0) & 0xff) * 0x10;
  dVar2 = (double)(*(float *)(&DAT_80348b78 + iVar1) +
                  (float)(dVar2 - (double)((longlong)(double)(short)(dVar2 * 1.0) *
                                          0x3ff0000000000000)) * *(float *)(&DAT_80348b80 + iVar1));
  if (param_1 < (double)FLOAT_80577524) {
    dVar2 = -dVar2;
  }
  return dVar2;
}
