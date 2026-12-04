// ===== 800731ec FUN_800731ec =====

void FUN_800731ec(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  
  uVar4 = 0;
  piVar5 = &DAT_804863d8;
  piVar6 = &DAT_804866e4;
  do {
    if ((((piVar6[6] == 1) && (*piVar6 == 2)) && (piVar6[2] == 2)) && (piVar6[4] == 2)) {
      piVar6[6] = 2;
      uVar1 = FUN_8007dae8(uVar4);
      iVar2 = FUN_8007dad4(uVar1);
      FUN_80082760(*(int *)(iVar2 + 8));
      (**(code **)(*(int *)*piVar5 + 0x48))((int *)*piVar5,uVar1,piVar6 + 7,piVar6 + 10);
      puVar3 = FUN_8007b0f4(&DAT_8046b7e4,*piVar5,(undefined4 *)0x0);
      if (puVar3 == (undefined4 *)0x0) {
        FUN_8007b03c(&DAT_8046b7e4,*piVar5);
      }
      uVar1 = FUN_800cf718(*(int *)(*piVar5 + 0x268));
      if (uVar1 == 0) {
        FUN_800cf688(*(int *)(*piVar5 + 0x268));
      }
      *(uint *)(*piVar5 + 0x9c) = *(uint *)(*piVar5 + 0x9c) | 0x8000000;
      *(uint *)(*piVar5 + 0x9c) = *(uint *)(*piVar5 + 0x9c) | 0x20000000;
      if ((uVar4 == 0x18) && (iVar2 = FUN_80074e90(0xb), iVar2 != 0)) {
        FUN_800651d4(*piVar5,DAT_80486404,0x7c,&DAT_804890c8);
        *(uint *)(*piVar5 + 0x9c) = *(uint *)(*piVar5 + 0x9c) | 0x20000000;
        *(uint *)(*piVar5 + 0x9c) = *(uint *)(*piVar5 + 0x9c) | 0x4000000;
      }
      FUN_800a4490(uVar4);
      uVar1 = 0;
      do {
        (**(code **)(*(int *)*piVar5 + 0x4c))();
        uVar1 = uVar1 + 1;
      } while (uVar1 < 10);
    }
    uVar4 = uVar4 + 1;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 0xd;
  } while (uVar4 < 0x21);
  return;
}
