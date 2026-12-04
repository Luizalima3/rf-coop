// ===== 8003c568 FUN_8003c568 =====

undefined4
FUN_8003c568(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined8 extraout_f1;
  
  if (DAT_803be2b0 == 1) {
    uVar1 = FUN_80037810((int)DAT_803be220);
    if (uVar1 == 0) {
      FUN_80037834(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_803be220);
      DAT_803be234 = FUN_80040cd8(0,0x80000,0x4e4f5320,s_H_BUTTON_8034f658);
      DAT_803be250 = 0x80000;
      DAT_803be260 = 0;
      FUN_802c2530(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc41ddc);
      DAT_803be2ac = DAT_803be2ac | 1;
      FUN_80035b6c(1);
      return 0;
    }
  }
  else if ((DAT_803be2b0 < 1) && (-1 < DAT_803be2b0)) {
    DAT_803be220 = FUN_80037648(&DAT_8034f690,5,0x4e4f5320);
    FUN_80037804(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)DAT_803be220);
    DAT_803be2b0 = 1;
  }
  return 1;
}
