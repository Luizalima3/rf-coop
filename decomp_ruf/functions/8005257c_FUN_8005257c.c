// ===== 8005257c FUN_8005257c =====

void FUN_8005257c(void)

{
  DAT_805710d0 = 0;
  FUN_8007ae84(&DAT_803cb934);
  FUN_8004cdec((int *)&DAT_803cb950);
  DAT_803cba2c = (float)((double)CONCAT44(0x43300000,(uint)DAT_803cba44) - DOUBLE_80572278) /
                 (float)((double)CONCAT44(0x43300000,(uint)DAT_803cba46) - DOUBLE_80572278);
  DAT_803cb960 = FLOAT_80572268;
  DAT_803cb964 = FLOAT_80572268;
  DAT_803cb968 = FLOAT_80572268;
  DAT_803cb954 = FLOAT_80572268;
  DAT_803cb958 = FLOAT_80572268;
  DAT_803cb95c = FLOAT_805722a0;
  DAT_803cba4c = (FLOAT_80572270 *
                 (float)((double)CONCAT44(0x43300000,(uint)DAT_803cba44) - DOUBLE_80572278)) /
                 DAT_803cba2c;
  return;
}
