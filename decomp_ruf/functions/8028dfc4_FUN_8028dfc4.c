// ===== 8028dfc4 FUN_8028dfc4 =====

void FUN_8028dfc4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  char cVar2;
  int *piVar1;
  undefined8 uVar3;
  
  DAT_8053d578 = *(undefined4 *)(param_9 + 0x14);
  DAT_8053d580 = *(int *)(param_9 + 0x10);
  DAT_8053d5e8 = 0;
  DAT_8053d588 = 0;
  DAT_8053d598 = 0;
  DAT_8053d584 = DAT_8053d580;
  FUN_8029a674(FUN_8028ede4);
  uVar3 = FUN_8028d2a4(&DAT_8053d592,(undefined1 *)(param_9 + 8));
  if (DAT_8053d580 == 0) {
    if (DAT_8053dfa4 < 30000) {
      uVar3 = FUN_8028d76c((int *)&DAT_8053d5d0,0x205,DAT_8053dfa4 + 100);
    }
    cVar2 = FUN_8029790c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (cVar2 != '\x01') {
      FUN_8028d78c((int *)&DAT_8053d5d0);
      piVar1 = FUN_8028a0d4(0x110);
      if (piVar1 != (int *)0x0) {
        FUN_8028d2a4((undefined1 *)(piVar1 + 2),&DAT_8053d592);
        *(undefined1 *)((int)piVar1 + 0xe) = 0;
        *(undefined2 *)piVar1 = 0x204;
        FUN_8028d750((int)piVar1);
      }
    }
  }
  else {
    FUN_8028ea40(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}
