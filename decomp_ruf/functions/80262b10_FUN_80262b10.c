// ===== 80262b10 FUN_80262b10 =====

/* WARNING: Removing unreachable block (ram,0x80262b7c) */

double FUN_80262b10(double param_1)

{
  uint uVar1;
  double dVar2;
  uint local_18;
  double local_10;
  double local_8;
  
  local_18 = (uint)((ulonglong)param_1 >> 0x20);
  if ((local_18 & 0x7fffffff) < 0x3fe921fc) {
    dVar2 = FUN_80262040(param_1,DOUBLE_80577298,0);
  }
  else if ((local_18 & 0x7fffffff) < 0x7ff00000) {
    uVar1 = FUN_8026048c(param_1,&local_10);
    uVar1 = uVar1 & 3;
    if (uVar1 == 1) {
      dVar2 = FUN_80260824(local_10,local_8);
    }
    else if (uVar1 == 0) {
      dVar2 = FUN_80262040(local_10,local_8,1);
    }
    else if (uVar1 < 3) {
      dVar2 = FUN_80262040(local_10,local_8,1);
      dVar2 = -dVar2;
    }
    else {
      dVar2 = FUN_80260824(local_10,local_8);
      dVar2 = -dVar2;
    }
  }
  else {
    dVar2 = param_1 - param_1;
  }
  return dVar2;
}
