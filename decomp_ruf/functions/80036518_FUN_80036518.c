// ===== 80036518 FUN_80036518 =====

/* WARNING: Removing unreachable block (ram,0x800365c0) */
/* WARNING: Removing unreachable block (ram,0x800365b8) */
/* WARNING: Removing unreachable block (ram,0x80036530) */
/* WARNING: Removing unreachable block (ram,0x80036528) */

void FUN_80036518(char *param_1)

{
  double dVar1;
  double dVar2;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  float local_34;
  float local_30 [3];
  
  local_30[0] = FLOAT_80571ee0;
  local_34 = FLOAT_80571ee0;
  FUN_80035fcc(param_1,local_30,&local_34);
  dVar1 = (double)(FLOAT_80571efc * (float)((double)FLOAT_80571f04 - (double)local_34));
  dVar2 = (double)(FLOAT_80571efc * (float)((double)FLOAT_80571f00 - (double)local_30[0]));
  FUN_80036418((double)FLOAT_80571ee0,dVar1,(double)FLOAT_80571f00,(double)local_34);
  local_38 = DAT_80570648;
  local_37 = DAT_80570649;
  local_36 = DAT_8057064a;
  local_35 = DAT_8057064b;
  FUN_80036120(dVar2,dVar1,&local_38,param_1);
  return;
}
