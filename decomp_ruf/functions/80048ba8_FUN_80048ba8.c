// ===== 80048ba8 FUN_80048ba8 =====

bool FUN_80048ba8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8022f550(&DAT_803c2830,FUN_80048ca0,0,0x803c3b48,0x1000,param_1,1);
  if (iVar1 != 0) {
    FUN_8022ca4c((undefined4 *)&DAT_803c2758,&DAT_803c27b8,10);
    FUN_8022ca4c((undefined4 *)&DAT_803c2778,&DAT_803c27e0,10);
    FUN_8022ca4c((undefined4 *)&DAT_803c2798,&DAT_803c2808,10);
    DAT_80571064 = 1;
  }
  return iVar1 != 0;
}
