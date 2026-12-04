// ===== 802a9a34 FUN_802a9a34 =====

undefined1 * FUN_802a9a34(uint param_1)

{
  if ((DAT_80540a28 != '\0') && (DAT_80540a50 == param_1)) {
    return &DAT_80540a28;
  }
  if ((DAT_80540a84 != '\0') && (DAT_80540aac == param_1)) {
    return &DAT_80540a84;
  }
  if ((DAT_80540ae0 != '\0') && (DAT_80540b08 == param_1)) {
    return &DAT_80540ae0;
  }
  if ((DAT_80540b3c == '\0') || (DAT_80540b64 != param_1)) {
    return (undefined1 *)0x0;
  }
  return &DAT_80540b3c;
}
