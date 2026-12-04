// ===== 80048e50 FUN_80048e50 =====

undefined4 FUN_80048e50(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = FUN_8022f550(&DAT_803c3b48,FUN_80048f7c,0,0x803c4e60,0x1000,param_1,1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    iVar1 = FUN_8022f550(&DAT_803c3b48,FUN_80049048,param_2,0x803c4e60,0x1000,param_1,1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  FUN_8022ca4c((undefined4 *)&DAT_803c4e60,&DAT_803c4ea0,3);
  FUN_8022ca4c((undefined4 *)&DAT_803c4e80,&DAT_803c4eac,3);
  DAT_8057106c = 1;
  DAT_80571068 = 1;
  return 1;
}
