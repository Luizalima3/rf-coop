// ===== 80295e44 FUN_80295e44 =====

bool FUN_80295e44(char *param_1)

{
  bool bVar1;
  
  if (*param_1 == '\0') {
    DAT_8053df8e = param_1[1];
    DAT_8053df90 = CONCAT11(param_1[3],param_1[2]);
    DAT_8053df92 = param_1[4];
    DAT_8053df94 = CONCAT11(param_1[6],param_1[5]);
    DAT_8053df96 = CONCAT11(param_1[8],param_1[7]);
  }
  DAT_8053dfa6 = 4;
  DAT_8053dfa7 = 4;
  FUN_8028d220((int *)&DAT_8053decc,1,1);
  bVar1 = FUN_802a1acc();
  return bVar1;
}
