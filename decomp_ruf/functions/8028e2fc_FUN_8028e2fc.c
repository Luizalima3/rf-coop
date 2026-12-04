// ===== 8028e2fc FUN_8028e2fc =====

void FUN_8028e2fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  int iVar2;
  char cVar4;
  int *piVar3;
  undefined1 *puVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined1 auStack_128 [6];
  undefined1 local_122;
  undefined4 local_28;
  
  iVar2 = FUN_80255a0c();
  bVar1 = true;
  uVar6 = extraout_f1;
  do {
    uVar7 = FUN_80297be4(DAT_8053d57c);
    DAT_8053d57c = (int)(uVar7 >> 0x20);
    if (DAT_8053d57c == 0) {
LAB_8028e414:
      if ((bVar1) && (piVar3 = FUN_8028a0d4(0x110), piVar3 != (int *)0x0)) {
        *(undefined2 *)piVar3 = 0x207;
        FUN_8028d750((int)piVar3);
      }
      (*DAT_8053d578)(2,iVar2 + 8);
      FUN_80255a58();
      return;
    }
    if (*(char *)(DAT_8053d57c + 0x10) == '\0') {
      if (DAT_8053dfa4 < 30000) {
        uVar6 = FUN_8028d76c((int *)&DAT_8053d5d0,0x205,DAT_8053dfa4 + 100);
      }
      cVar4 = FUN_8029790c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      if (cVar4 != '\x01') {
        FUN_8028d78c((int *)&DAT_8053d5d0);
        puVar5 = (undefined1 *)(DAT_8053d57c + 2);
        piVar3 = FUN_8028a0d4(0x110);
        if (piVar3 != (int *)0x0) {
          FUN_8028d2a4((undefined1 *)(piVar3 + 2),puVar5);
          *(undefined1 *)((int)piVar3 + 0xe) = 0;
          *(undefined2 *)piVar3 = 0x204;
          FUN_8028d750((int)piVar3);
        }
      }
      bVar1 = false;
      goto LAB_8028e414;
    }
    FUN_8028d2a4(auStack_128,(undefined1 *)(DAT_8053d57c + 2));
    local_122 = 0;
    local_28 = 0;
    uVar6 = (*DAT_8053d578)(2,auStack_128);
  } while( true );
}
