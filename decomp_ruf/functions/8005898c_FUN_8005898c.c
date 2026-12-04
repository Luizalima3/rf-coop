// ===== 8005898c FUN_8005898c =====

undefined4 * FUN_8005898c(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1 + 5;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[4] = 1;
  if (puVar2 < param_1 + 700) {
    if ((puVar2 <= param_1 + 700) &&
       (uVar1 = (uint)((int)param_1 + (0xaef - (int)puVar2)) / 0xa0, puVar2 < param_1 + 0x294)) {
      do {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[4] = 1;
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[9] = 1;
        puVar2[10] = 0;
        puVar2[0xb] = 0;
        puVar2[0xe] = 1;
        puVar2[0xf] = 0;
        puVar2[0x10] = 0;
        puVar2[0x13] = 1;
        puVar2[0x14] = 0;
        puVar2[0x15] = 0;
        puVar2[0x18] = 1;
        puVar2[0x19] = 0;
        puVar2[0x1a] = 0;
        puVar2[0x1d] = 1;
        puVar2[0x1e] = 0;
        puVar2[0x1f] = 0;
        puVar2[0x22] = 1;
        puVar2[0x23] = 0;
        puVar2[0x24] = 0;
        puVar2[0x27] = 1;
        puVar2 = puVar2 + 0x28;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    uVar1 = (uint)((int)param_1 + (0xb03 - (int)puVar2)) / 0x14;
    if (puVar2 < param_1 + 700) {
      do {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[4] = 1;
        puVar2 = puVar2 + 5;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
  }
  FUN_80058b14((int)param_1);
  return param_1;
}
