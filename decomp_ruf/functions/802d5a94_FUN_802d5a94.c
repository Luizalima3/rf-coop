// ===== 802d5a94 FUN_802d5a94 =====

/* WARNING: Removing unreachable block (ram,0x802d5ac4) */
/* WARNING: Removing unreachable block (ram,0x802d5ab8) */

double FUN_802d5a94(double param_1)

{
  int iVar1;
  double dVar2;
  
  for (dVar2 = ABS(param_1); (double)DAT_80348ab0 <= dVar2;
      dVar2 = (double)(float)(dVar2 - (double)DAT_80348ab0)) {
  }
  iVar1 = ((ushort)(short)(dVar2 * 1.0) & 0xff) * 0x10;
  return (double)(*(float *)(&DAT_8039a044 + iVar1) +
                 (float)(dVar2 - (double)((longlong)(double)(short)(dVar2 * 1.0) *
                                         0x3ff0000000000000)) * *(float *)(&DAT_8039a04c + iVar1));
}
