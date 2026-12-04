// ===== 8020b414 FUN_8020b414 =====

bool FUN_8020b414(int param_1,int param_2,int *param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  
  piVar2 = DAT_80571404;
  bVar1 = DAT_80571404 != (int *)0x0;
  if (bVar1) {
    DAT_80571404 = (int *)DAT_80571404[0xf];
    FUN_8020ac30(piVar2,param_1,param_2,param_3,param_4);
    piVar2[0xf] = (int)DAT_80571400;
    DAT_80571400 = piVar2;
  }
  return bVar1;
}
