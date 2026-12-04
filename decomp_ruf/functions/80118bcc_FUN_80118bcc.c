// ===== 80118bcc FUN_80118bcc =====

uint FUN_80118bcc(uint param_1)

{
  return ((int)(DAT_80571268 ^ param_1) >> 1) - ((DAT_80571268 ^ param_1) & DAT_80571268) >> 0x1f;
}
