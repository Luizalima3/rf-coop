// ===== 802ab524 FUN_802ab524 =====

undefined1 * FUN_802ab524(int param_1)

{
  if ((DAT_80540a28 != '\0') && (DAT_80540a2c == param_1)) {
    return &DAT_80540a28;
  }
  if ((DAT_80540a84 != '\0') && (DAT_80540a88 == param_1)) {
    return &DAT_80540a84;
  }
  if ((DAT_80540ae0 != '\0') && (DAT_80540ae4 == param_1)) {
    return &DAT_80540ae0;
  }
  if ((DAT_80540b3c == '\0') || (DAT_80540b40 != param_1)) {
    return (undefined1 *)0x0;
  }
  return &DAT_80540b3c;
}
