// ===== 8029ffa4 FUN_8029ffa4 =====

void FUN_8029ffa4(void)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_802559fc();
  puVar1 = (undefined1 *)((ulonglong)uVar4 >> 0x20);
  puVar3 = (undefined1 *)uVar4;
  piVar2 = FUN_8028a274(2);
  if (piVar2 != (int *)0x0) {
    *(undefined2 *)((int)piVar2 + 2) = 0x19;
    *(undefined2 *)(piVar2 + 1) = 0;
    *(undefined1 *)(piVar2 + 2) = 0xb;
    *(undefined1 *)((int)piVar2 + 9) = 4;
    *(undefined1 *)((int)piVar2 + 10) = 0x16;
    *(undefined1 *)((int)piVar2 + 0xb) = puVar1[5];
    *(undefined1 *)(piVar2 + 3) = puVar1[4];
    *(undefined1 *)((int)piVar2 + 0xd) = puVar1[3];
    *(undefined1 *)((int)piVar2 + 0xe) = puVar1[2];
    *(undefined1 *)((int)piVar2 + 0xf) = puVar1[1];
    *(undefined1 *)(piVar2 + 4) = *puVar1;
    *(undefined1 *)((int)piVar2 + 0x11) = puVar3[0xf];
    *(undefined1 *)((int)piVar2 + 0x12) = puVar3[0xe];
    *(undefined1 *)((int)piVar2 + 0x13) = puVar3[0xd];
    *(undefined1 *)(piVar2 + 5) = puVar3[0xc];
    *(undefined1 *)((int)piVar2 + 0x15) = puVar3[0xb];
    *(undefined1 *)((int)piVar2 + 0x16) = puVar3[10];
    *(undefined1 *)((int)piVar2 + 0x17) = puVar3[9];
    *(undefined1 *)(piVar2 + 6) = puVar3[8];
    *(undefined1 *)((int)piVar2 + 0x19) = puVar3[7];
    *(undefined1 *)((int)piVar2 + 0x1a) = puVar3[6];
    *(undefined1 *)((int)piVar2 + 0x1b) = puVar3[5];
    *(undefined1 *)(piVar2 + 7) = puVar3[4];
    *(undefined1 *)((int)piVar2 + 0x1d) = puVar3[3];
    *(undefined1 *)((int)piVar2 + 0x1e) = puVar3[2];
    *(undefined1 *)((int)piVar2 + 0x1f) = puVar3[1];
    *(undefined1 *)(piVar2 + 8) = *puVar3;
    FUN_8029db78((undefined2 *)piVar2);
  }
  FUN_80255a48();
  return;
}
