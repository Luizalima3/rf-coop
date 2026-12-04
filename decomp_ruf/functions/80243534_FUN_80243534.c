// ===== 80243534 FUN_80243534 =====

void FUN_80243534(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  ulonglong uVar9;
  
  uVar9 = FUN_80255a0c();
  iVar3 = (int)(uVar9 >> 0x20);
  FUN_8022c2b0();
  piVar8 = DAT_804e6380;
  if (DAT_804e6380 == (int *)0x0) {
    iVar1 = iVar3 + -1;
    puVar5 = &DAT_804e6384;
    puVar6 = &DAT_804e6404;
    if (0x1ffffffff < uVar9) {
      do {
        piVar2 = (int *)*puVar5;
        piVar8 = (int *)0x0;
        if (piVar2 != (int *)0x0) {
          piVar7 = (int *)*puVar6;
          if (piVar2 == piVar7) {
            *puVar6 = 0;
            *puVar5 = 0;
            piVar8 = piVar2;
          }
          else if (piVar7 != (int *)0x0) {
            puVar4 = (undefined4 *)piVar7[1];
            *puVar6 = puVar4;
            *puVar4 = 0;
            piVar8 = piVar7;
          }
        }
        if (piVar8 != (int *)0x0) {
          if (*(short *)(piVar8 + 0xe) == 1) {
            piVar8[8] = 1;
          }
          if ((code *)piVar8[4] != (code *)0x0) {
            (*(code *)piVar8[4])(piVar8);
          }
          break;
        }
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  else {
    DAT_804e6380 = (int *)*DAT_804e6380;
  }
  if (piVar8 != (int *)0x0) {
    iVar1 = (int)(&DAT_804e6380)[iVar3];
    *piVar8 = iVar1;
    piVar8[1] = 0;
    if (iVar1 == 0) {
      (&DAT_804e6380)[iVar3] = piVar8;
      (&DAT_804e6400)[iVar3] = piVar8;
    }
    else {
      *(int **)((int)(&DAT_804e6380)[iVar3] + 4) = piVar8;
      (&DAT_804e6380)[iVar3] = piVar8;
    }
    *(ulonglong *)(piVar8 + 3) = uVar9;
    piVar8[5] = param_3;
    FUN_80245ef8((int)piVar8);
  }
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}
