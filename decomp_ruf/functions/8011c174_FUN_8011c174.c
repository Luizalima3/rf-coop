// ===== 8011c174 FUN_8011c174 =====

undefined4 FUN_8011c174(int param_1,int param_2,uint *param_3)

{
  if (param_2 == 0xff) {
    FUN_8011c0f4(param_1,(int *)param_3);
  }
  else {
    if ((0xfe < param_2) || (param_2 < 0xfe)) {
      return 2;
    }
    FUN_8011c034(param_1,param_3);
  }
  return 0;
}
