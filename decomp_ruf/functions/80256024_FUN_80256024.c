// ===== 80256024 FUN_80256024 =====

undefined4 FUN_80256024(uint param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  if (DAT_805006d0 != 0) {
    for (puVar1 = DAT_805006c8; puVar1[3] != 0; puVar1 = puVar1 + 4) {
      if (((uint)puVar1[2] <= param_1) && (param_1 < (uint)(puVar1[2] + puVar1[3]))) {
        *param_2 = *puVar1;
        param_2[1] = puVar1[1];
        param_2[2] = 0;
        param_2[3] = 0;
        param_2[4] = 0;
        param_2[5] = 0;
        param_2[6] = DAT_805006cc;
        param_2[7] = DAT_805006d0;
        return 1;
      }
    }
  }
  return 0;
}
