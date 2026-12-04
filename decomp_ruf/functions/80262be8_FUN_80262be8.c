// ===== 80262be8 FUN_80262be8 =====

double FUN_80262be8(double param_1)

{
  uint uVar1;
  double dVar2;
  uint local_18;
  double local_10;
  double local_8;
  
  local_18 = (uint)((ulonglong)param_1 >> 0x20);
  if ((local_18 & 0x7fffffff) < 0x3fe921fc) {
    dVar2 = FUN_80262100(param_1,DOUBLE_805772a0,1);
  }
  else if ((local_18 & 0x7fffffff) < 0x7ff00000) {
    uVar1 = FUN_8026048c(param_1,&local_10);
    dVar2 = FUN_80262100(local_10,local_8,(uVar1 & 1) * -2 + 1);
  }
  else {
    dVar2 = param_1 - param_1;
  }
  return dVar2;
}
