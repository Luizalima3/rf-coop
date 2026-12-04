// ===== 80296c98 FUN_80296c98 =====

void FUN_80296c98(undefined1 *param_1)

{
  bool bVar1;
  code *pcVar2;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  pcVar2 = DAT_8053dec8;
  bVar1 = DAT_8053dec8 != (code *)0x0;
  DAT_8053dec8 = (code *)0x0;
  if (bVar1) {
    local_8 = 3;
    local_7 = *param_1;
    local_6 = param_1[1];
    (*pcVar2)(&local_8);
  }
  return;
}
