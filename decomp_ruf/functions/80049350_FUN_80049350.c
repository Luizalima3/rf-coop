// ===== 80049350 FUN_80049350 =====

undefined4 FUN_80049350(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = FUN_8022f550(&DAT_803c4eb8,FUN_80049478,0,0x803c61d0,0x1000,param_1,1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    iVar1 = FUN_8022f550(&DAT_803c4eb8,FUN_80049500,param_2,0x803c61d0,0x1000,param_1,1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  FUN_8022ca4c((undefined4 *)&DAT_803c61d0,&DAT_803c6210,6);
  FUN_8022ca4c((undefined4 *)&DAT_803c61f0,&DAT_803c6228,6);
  DAT_80571070 = 1;
  return 1;
}
