// ===== 8028e0d8 FUN_8028e0d8 =====

void FUN_8028e0d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  int iVar2;
  bool bVar4;
  char cVar5;
  int *piVar3;
  undefined1 *puVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined1 auStack_228 [6];
  undefined1 local_222;
  undefined4 local_128;
  undefined1 local_120 [288];
  
  iVar2 = FUN_80255a0c();
  bVar1 = true;
  uVar7 = extraout_f1;
  uVar8 = FUN_80297b2c();
  DAT_8053d57c = (int)(uVar8 >> 0x20);
  if (DAT_8053d57c != 0) {
    bVar1 = false;
    if (DAT_8053d580 == 0) {
      bVar1 = true;
      while (DAT_8053d57c != 0) {
        if (*(char *)(DAT_8053d57c + 0x10) == '\0') {
          if (DAT_8053dfa4 < 30000) {
            uVar7 = FUN_8028d76c((int *)&DAT_8053d5d0,0x205,DAT_8053dfa4 + 100);
          }
          cVar5 = FUN_8029790c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          if (cVar5 != '\x01') {
            FUN_8028d78c((int *)&DAT_8053d5d0);
            puVar6 = (undefined1 *)(DAT_8053d57c + 2);
            piVar3 = FUN_8028a0d4(0x110);
            if (piVar3 != (int *)0x0) {
              FUN_8028d2a4((undefined1 *)(piVar3 + 2),puVar6);
              *(undefined1 *)((int)piVar3 + 0xe) = 0;
              *(undefined2 *)piVar3 = 0x204;
              FUN_8028d750((int)piVar3);
            }
          }
          bVar1 = false;
          break;
        }
        FUN_8028d2a4(auStack_228,(undefined1 *)(DAT_8053d57c + 2));
        local_222 = 0;
        local_128 = 0;
        uVar7 = (*DAT_8053d578)(2,auStack_228);
        uVar8 = FUN_80297be4(DAT_8053d57c);
        DAT_8053d57c = (int)(uVar8 >> 0x20);
      }
    }
    else {
      bVar4 = FUN_80293fa4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (byte *)(DAT_8053d57c + 2));
      DAT_8053d5f0 = !bVar4;
      DAT_8053d5f1 = 0;
      FUN_8029a674(FUN_8028ede4);
      DAT_8053d5e8 = 0;
      DAT_8053d588 = 0;
      DAT_8053d584 = DAT_8053d580;
      DAT_8053d598 = 0;
      uVar7 = FUN_8028d2a4(&DAT_8053d592,(undefined1 *)(DAT_8053d57c + 2));
      FUN_8028ea40(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
  }
  if (bVar1) {
    DAT_8053d580 = 0;
    piVar3 = FUN_8028a0d4(0x110);
    if (piVar3 != (int *)0x0) {
      *(undefined2 *)piVar3 = 0x207;
      FUN_8028d750((int)piVar3);
    }
  }
  local_120[0] = *(undefined1 *)(iVar2 + 8);
  (*DAT_8053d578)(1,local_120);
  FUN_80255a58();
  return;
}
