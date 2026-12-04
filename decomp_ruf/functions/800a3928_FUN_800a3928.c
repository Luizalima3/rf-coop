// ===== 800a3928 FUN_800a3928 =====

void FUN_800a3928(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,double param_7,double param_8)

{
  double dVar1;
  undefined4 local_28;
  undefined4 local_24;
  longlong local_20;
  longlong local_18;
  longlong local_10;
  longlong local_8;
  
  dVar1 = (double)FLOAT_80572ae0;
  local_20 = (longlong)(int)(dVar1 * param_5);
  local_18 = (longlong)(int)(dVar1 * param_6);
  local_10 = (longlong)(int)(dVar1 * param_7);
  local_8 = (longlong)(int)(dVar1 * param_8);
  local_28 = CONCAT31(CONCAT21(CONCAT11((char)(int)(dVar1 * param_5),(char)(int)(dVar1 * param_6)),
                               (char)(int)(dVar1 * param_7)),(char)(int)(dVar1 * param_8));
  local_24 = local_28;
  FUN_800a376c(param_1,param_2,param_3,param_4,(undefined1 *)&local_28);
  return;
}
