// ===== 80295d7c FUN_80295d7c =====

void FUN_80295d7c(char *param_1)

{
  if (*param_1 == '\0') {
    DAT_8053d4ac = CONCAT11(param_1[2],param_1[1]);
    DAT_8053d4ae = DAT_8053d4ac + 4;
    FUN_802a834c(CONCAT11(param_1[5],param_1[4]));
    FUN_802a18ac(0x69b,0x1e,0x14,10);
  }
  DAT_8053dfa6 = 3;
  DAT_8053dfa7 = 4;
  FUN_8028d220((int *)&DAT_8053decc,1,1);
  FUN_802a1a6c();
  FUN_802a1b50();
  FUN_80298e74();
  return;
}
