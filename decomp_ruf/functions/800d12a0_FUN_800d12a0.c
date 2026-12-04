// ===== 800d12a0 FUN_800d12a0 =====

undefined4 FUN_800d12a0(double param_1,double param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  double dVar5;
  
  uVar4 = 0;
  iVar1 = DAT_805710e0 * 0x6d0;
  dVar5 = (double)*(float *)(&DAT_803d1aa0 + iVar1);
  if (param_1 <= dVar5) {
    if (dVar5 <= param_1) {
      uVar4 = 1;
    }
    else {
      if (param_1 <= (double)(float)(dVar5 - param_2)) {
        param_1 = (double)(float)(dVar5 - param_2);
      }
      *(float *)(&DAT_803d1aa0 + iVar1) = (float)param_1;
    }
  }
  else {
    if ((double)(float)(dVar5 + param_2) <= param_1) {
      param_1 = (double)(float)(dVar5 + param_2);
    }
    *(float *)(&DAT_803d1aa0 + iVar1) = (float)param_1;
  }
  uVar3 = 0;
  iVar2 = DAT_805710e0 * 0x6d0;
  *(float *)(&DAT_803d1a98 + iVar2) =
       (float)((double)(*(float *)(&DAT_803d1a98 + iVar1) - *(float *)(&DAT_803d1a9c + iVar1)) /
              dVar5) * *(float *)(&DAT_803d1aa0 + iVar2) + *(float *)(&DAT_803d1a9c + iVar2);
  do {
    FUN_80056604((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x14);
  return uVar4;
}
