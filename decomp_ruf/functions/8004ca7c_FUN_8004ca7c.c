// ===== 8004ca7c FUN_8004ca7c =====

void FUN_8004ca7c(uint param_1)

{
  double dVar1;
  uint local_18 [3];
  
  if (DAT_803c6300 != param_1) {
    if (param_1 == 0) {
      FUN_8004d69c();
      FUN_8004e090();
    }
    else {
      FUN_802543b0((undefined4 *)&DAT_803c6308,1);
      FUN_802544a0((float *)&DAT_803c6348,0);
      FUN_80254548(0);
      dVar1 = (double)FLOAT_805721c8;
      local_18[0] = 0;
      FUN_802539e0(dVar1,dVar1,dVar1,dVar1,0,local_18);
      FUN_80251eb4(4,0,1,1,0,0,2);
      FUN_80251e90(1);
      FUN_8004a73c(0);
    }
    DAT_803c6300 = (byte)param_1;
  }
  return;
}
