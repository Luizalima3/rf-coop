// ===== 8028b108 FUN_8028b108 =====

void FUN_8028b108(undefined4 param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  
  lVar6 = FUN_80255a0c();
  uVar4 = (uint)lVar6;
  uVar2 = FUN_8028b77c();
  bVar1 = false;
  if ((int)uVar4 < 1) {
    uVar4 = 1;
  }
  uVar5 = uVar4 & (int)(-param_3 | param_3) >> 0x1f;
  FUN_8028b7a8();
  iVar3 = 0x7fffffff;
  if ((int)uVar4 < (int)(0x7fffffff - (DAT_805398e4 - DAT_805398e0))) {
    iVar3 = uVar4 + (DAT_805398e4 - DAT_805398e0);
  }
  if ((int)((ulonglong)lVar6 >> 0x20) == 1) {
    (&DAT_80539968)[uVar2 & 0xff] = uVar5;
    (&DAT_80539948)[uVar2 & 0xff] = iVar3;
  }
  else if ((lVar6 < 0x100000000) && (-1 < lVar6)) {
    (&DAT_80539928)[uVar2 & 0xff] = uVar5;
    (&DAT_80539908)[uVar2 & 0xff] = iVar3;
  }
  else {
    bVar1 = true;
  }
  if (((!bVar1) && (0 < (int)uVar4)) &&
     ((DAT_805398e4 == 0 || (((int)uVar4 < (int)DAT_805398e0 && (0 < (int)DAT_805398e0)))))) {
    DAT_805398e4 = uVar4 + (DAT_805398e4 - DAT_805398e0);
    DAT_805398e0 = uVar4;
  }
  FUN_8028b784();
  FUN_80255a58();
  return;
}
