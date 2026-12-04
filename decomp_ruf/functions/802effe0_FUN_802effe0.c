// ===== 802effe0 FUN_802effe0 =====

/* WARNING: Removing unreachable block (ram,0x802f0008) */
/* WARNING: Removing unreachable block (ram,0x802efffc) */

double FUN_802effe0(double param_1)

{
  int iVar1;
  double dVar2;
  
  for (dVar2 = ABS(param_1); (double)FLOAT_80577520 < dVar2;
      dVar2 = (double)(float)(dVar2 - (double)FLOAT_80577520)) {
  }
  iVar1 = ((ushort)(short)(dVar2 * 1.0) & 0xff) * 0x10;
  return (double)(*(float *)(&DAT_80348b7c + iVar1) +
                 (float)(dVar2 - (double)((longlong)(double)(short)(dVar2 * 1.0) *
                                         0x3ff0000000000000)) * *(float *)(&DAT_80348b84 + iVar1));
}
