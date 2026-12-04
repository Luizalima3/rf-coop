// ===== 802b6154 FUN_802b6154 =====

undefined1 * FUN_802b6154(uint param_1)

{
  if ((DAT_8054165c != '\0') && (DAT_8054167e == param_1)) {
    return &DAT_8054165c;
  }
  if ((DAT_80541ad4 != '\0') && (DAT_80541af6 == param_1)) {
    return &DAT_80541ad4;
  }
  if ((DAT_80541f4c != '\0') && (DAT_80541f6e == param_1)) {
    return &DAT_80541f4c;
  }
  if ((DAT_805423c4 == '\0') || (DAT_805423e6 != param_1)) {
    return (undefined1 *)0x0;
  }
  return &DAT_805423c4;
}
