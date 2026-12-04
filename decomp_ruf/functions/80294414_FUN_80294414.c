// ===== 80294414 FUN_80294414 =====

void FUN_80294414(int param_1)

{
  bool bVar1;
  code *pcVar2;
  undefined1 local_18 [8];
  undefined2 local_10;
  
  pcVar2 = DAT_8053df1c;
  if (*(int *)(param_1 + 0x10) == 4) {
    local_18[0] = 10;
    bVar1 = DAT_8053df1c != (code *)0x0;
    local_10 = 0;
    DAT_8053df1c = (code *)0x0;
    if (bVar1) {
      (*pcVar2)(local_18);
    }
  }
  return;
}
