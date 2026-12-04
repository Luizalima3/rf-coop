// ===== 80293bd8 FUN_80293bd8 =====

void FUN_80293bd8(char *param_1)

{
  code *pcVar1;
  short *psVar2;
  int iVar3;
  undefined1 local_28;
  char local_27;
  undefined1 auStack_26 [6];
  undefined2 local_20;
  
  pcVar1 = DAT_8053df1c;
  psVar2 = &DAT_8053d98c;
  FUN_8028d290((int *)&DAT_8053df04);
  DAT_8053df1c = (code *)0x0;
  if (pcVar1 != (code *)0x0) {
    local_27 = *param_1;
    if (local_27 == '\0') {
      local_28 = 0;
      local_20 = CONCAT11(param_1[4],param_1[3]);
      iVar3 = 4;
      do {
        if ((*(char *)((int)psVar2 + 0x119) != '\0') && (CONCAT11(param_1[2],param_1[1]) == *psVar2)
           ) {
          FUN_80004338((uint)auStack_26,(uint)(psVar2 + 4),6);
          break;
        }
        psVar2 = psVar2 + 0x8e;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    else {
      local_28 = 10;
    }
    (*pcVar1)(&local_28);
  }
  return;
}
