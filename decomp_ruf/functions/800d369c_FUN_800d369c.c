// ===== 800d369c FUN_800d369c =====

void FUN_800d369c(void)

{
  uint uVar1;
  undefined **ppuVar2;
  undefined *local_18 [4];
  
  ppuVar2 = local_18;
  uVar1 = 0;
  local_18[0] = PTR_s_talk_brlyt_803388a0;
  local_18[1] = PTR_s_generalA_brlyt_803388a4;
  local_18[2] = PTR_s_top_brlyt_803388a8;
  do {
    FUN_8011e068((uint *)*ppuVar2);
    uVar1 = uVar1 + 1;
    ppuVar2 = ppuVar2 + 1;
  } while (uVar1 < 3);
  return;
}
