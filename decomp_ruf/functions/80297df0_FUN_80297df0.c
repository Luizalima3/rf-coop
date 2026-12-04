// ===== 80297df0 FUN_80297df0 =====

void FUN_80297df0(void)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 local_118;
  undefined1 local_117 [3];
  undefined2 local_114 [138];
  
  FUN_80255a0c();
  FUN_8028d290((int *)&DAT_8053f01c);
  if (DAT_8053f1a0 != '\0') {
    bVar1 = DAT_8053f1a0 - 1;
    DAT_8053f1a0 = '\0';
    if (bVar1 < 2) {
      if (DAT_8053f008 != (code *)0x0) {
        local_117[0] = 0;
        (*DAT_8053f008)(local_117);
      }
    }
  }
  if ((DAT_8053f006 & 1) != 0) {
    FUN_8028d290((int *)&DAT_8053efd8);
    DAT_8053f006 = 0;
    FUN_8000443c(-0x7fac1000,0,6);
    if (DAT_8053efd4 != (code *)0x0) {
      local_114[0] = 0xc;
      (*DAT_8053efd4)(local_114);
      DAT_8053efd4 = (code *)0x0;
    }
  }
  if (DAT_8053f19c != '\0') {
    DAT_8053f19c = '\0';
    if (DAT_8053f010 != (code *)0x0) {
      local_118 = 0xc;
      (*DAT_8053f010)(&local_118);
    }
  }
  DAT_8053f19f = 0;
  uVar3 = 0;
  DAT_8053f19d = 0;
  puVar2 = &DAT_8053f03c;
  DAT_8053f00c = 0;
  do {
    if (*(char *)((int)puVar2 + 0x1a) != '\0') {
      *(undefined1 *)((int)puVar2 + 0x1a) = 0;
      if (DAT_8053f014 != (code *)0x0) {
        (*DAT_8053f014)(puVar2 + 2,0);
      }
    }
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 7;
  } while (uVar3 < 0xc);
  if (DAT_8053f034 != 0) {
    FUN_8028a35c(DAT_8053f034);
    DAT_8053f034 = 0;
  }
  DAT_8053f038 = 0;
  DAT_8053f03a = 0;
  DAT_8053eff0 = 0;
  DAT_8053eff2 = 0;
  DAT_8053effe = 0;
  DAT_8053effc = 0;
  FUN_80255a58();
  return;
}
