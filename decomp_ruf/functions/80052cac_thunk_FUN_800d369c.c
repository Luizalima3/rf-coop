// ===== 80052cac thunk_FUN_800d369c =====

void thunk_FUN_800d369c(void)

{
  uint uVar1;
  undefined **ppuVar2;
  undefined *apuStack_18 [4];
  
  ppuVar2 = apuStack_18;
  uVar1 = 0;
  apuStack_18[0] = PTR_s_talk_brlyt_803388a0;
  apuStack_18[1] = PTR_s_generalA_brlyt_803388a4;
  apuStack_18[2] = PTR_s_top_brlyt_803388a8;
  do {
    FUN_8011e068((uint *)*ppuVar2);
    uVar1 = uVar1 + 1;
    ppuVar2 = ppuVar2 + 1;
  } while (uVar1 < 3);
  return;
}
