// ===== 8028ebe0 FUN_8028ebe0 =====

void FUN_8028ebe0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar2;
  int *piVar1;
  undefined8 uVar3;
  ulonglong uVar4;
  
  uVar4 = FUN_80297be4(DAT_8053d57c);
  DAT_8053d57c = (int)(uVar4 >> 0x20);
  if (DAT_8053d57c == 0) {
    DAT_8053d580 = 0;
    piVar1 = FUN_8028a0d4(0x110);
    if (piVar1 != (int *)0x0) {
      *(undefined2 *)piVar1 = 0x207;
      FUN_8028d750((int)piVar1);
    }
  }
  else {
    bVar2 = FUN_80293fa4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (byte *)(DAT_8053d57c + 2));
    DAT_8053d5f0 = !bVar2;
    DAT_8053d5f1 = 0;
    FUN_8029a674(FUN_8028ede4);
    DAT_8053d5e8 = 0;
    DAT_8053d588 = 0;
    DAT_8053d598 = 0;
    DAT_8053d584 = DAT_8053d580;
    uVar3 = FUN_8028d2a4(&DAT_8053d592,(undefined1 *)(DAT_8053d57c + 2));
    FUN_8028ea40(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}
