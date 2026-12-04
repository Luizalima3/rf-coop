// ===== 80262704 FUN_80262704 =====

/* WARNING: Removing unreachable block (ram,0x8026276c) */

double FUN_80262704(double param_1)

{
  uint uVar1;
  double dVar2;
  uint local_18;
  double local_10;
  double local_8;
  
  local_18 = (uint)((ulonglong)param_1 >> 0x20);
  if ((local_18 & 0x7fffffff) < 0x3fe921fc) {
    dVar2 = FUN_80260824(param_1,DOUBLE_80577250);
  }
  else if ((local_18 & 0x7fffffff) < 0x7ff00000) {
    uVar1 = FUN_8026048c(param_1,&local_10);
    uVar1 = uVar1 & 3;
    if (uVar1 == 1) {
      dVar2 = FUN_80262040(local_10,local_8,1);
      dVar2 = -dVar2;
    }
    else if (uVar1 == 0) {
      dVar2 = FUN_80260824(local_10,local_8);
    }
    else if (uVar1 < 3) {
      dVar2 = FUN_80260824(local_10,local_8);
      dVar2 = -dVar2;
    }
    else {
      dVar2 = FUN_80262040(local_10,local_8,1);
    }
  }
  else {
    dVar2 = param_1 - param_1;
  }
  return dVar2;
}
