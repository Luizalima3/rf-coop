// ===== 80296c1c FUN_80296c1c =====

void FUN_80296c1c(undefined1 *param_1)

{
  bool bVar1;
  code *pcVar2;
  undefined1 local_8;
  undefined1 local_7;
  undefined2 local_6;
  undefined2 local_4;
  
  pcVar2 = DAT_8053dec8;
  bVar1 = DAT_8053dec8 != (code *)0x0;
  DAT_8053dec8 = (code *)0x0;
  if (bVar1) {
    local_8 = 2;
    local_7 = *param_1;
    local_6 = CONCAT11(param_1[2],param_1[1]);
    local_4 = CONCAT11(param_1[4],param_1[3]);
    (*pcVar2)(&local_8);
  }
  return;
}
