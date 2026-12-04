// ===== 8028ffe0 FUN_8028ffe0 =====

void FUN_8028ffe0(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int *piVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_80255a0c();
  piVar1 = FUN_8028a0d4(0x20);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)piVar1 = 0x107;
    FUN_8028d2a4((undefined1 *)(piVar1 + 2),(undefined1 *)((ulonglong)uVar2 >> 0x20));
    *(char *)((int)piVar1 + 0xe) = (char)uVar2;
    if ((int)uVar2 != 0) {
      *(char *)((int)piVar1 + 0xf) = (char)param_3;
      FUN_80004338((uint)(piVar1 + 4),param_4,param_3);
    }
    FUN_8028d750((int)piVar1);
  }
  FUN_80255a58();
  return;
}
