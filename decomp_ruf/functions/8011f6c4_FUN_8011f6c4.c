// ===== 8011f6c4 FUN_8011f6c4 =====

undefined4 * FUN_8011f6c4(undefined4 *param_1)

{
  float fVar1;
  undefined *puVar2;
  
  param_1[2] = &DAT_803629e8;
  puVar2 = FUN_8004f57c();
  *param_1 = puVar2;
  puVar2 = FUN_8004f588();
  param_1[1] = puVar2;
  param_1[2] = &DAT_80362af4;
  FUN_80255624((int)(param_1 + 0x10),FUN_8011f754,FUN_8010ac30,0x80,0x30);
  fVar1 = FLOAT_805742a0;
  param_1[0x611] = 0;
  param_1[3] = fVar1;
  param_1[4] = fVar1;
  param_1[0x612] = 0;
  DAT_80571290 = 0;
  return param_1;
}
