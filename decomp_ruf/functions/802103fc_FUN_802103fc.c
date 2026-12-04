// ===== 802103fc FUN_802103fc =====

int FUN_802103fc(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if ((undefined4 *)(param_1 + 0x1028) != (undefined4 *)0x0) {
      FUN_8007d6ac((undefined4 *)(param_1 + 0x1028),0);
    }
    FUN_8025571c(param_1 + 0x488,FUN_80210294,0xf8,0xc);
    if ((undefined4 *)(param_1 + 0x29c) != (undefined4 *)0x0) {
      *(undefined **)(param_1 + 0x400) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_1 + 0x29c));
      if ((undefined4 *)(param_1 + 0x29c) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_1 + 0x29c),0);
      }
    }
    FUN_800f2a8c(param_1,0);
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}
