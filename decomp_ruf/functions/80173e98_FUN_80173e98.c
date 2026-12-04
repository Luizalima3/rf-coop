// ===== 80173e98 FUN_80173e98 =====

undefined4
FUN_80173e98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  short *psVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  piVar2 = DAT_804863d8;
  uVar6 = 1;
  iVar3 = *(int *)(param_9 + 0x4c);
  if (iVar3 == 2) {
    if (DAT_804863d8[0x44] != 0) {
      *(undefined4 *)(param_9 + 0x50) = 0;
      psVar4 = &DAT_80499528;
      bVar1 = false;
      iVar3 = 0x78;
      do {
        if (*psVar4 == 0x2e8) {
          piVar5 = (int *)piVar2[0x292];
          *psVar4 = (short)piVar5[0x1d];
          *(undefined1 *)((int)psVar4 + 3) = *(undefined1 *)(piVar5 + 0x1e);
          *(undefined1 *)(psVar4 + 1) = *(undefined1 *)((int)piVar5 + 0x79);
          FUN_800c4a78((int)piVar2);
          (**(code **)(*piVar5 + 0x18))(piVar5);
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 8))(piVar5,1);
          }
          bVar1 = true;
          break;
        }
        psVar4 = psVar4 + 2;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      uVar7 = FUN_800bf1d4((double)FLOAT_80574e90,piVar2,1,0);
      piVar2[0xa4] = 0;
      if (!bVar1) {
        FUN_80052e74(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_8033a8a0,2,
                     0xffffffff,0,0x80,0,3);
      }
      FUN_800f3ca4(*(int **)(param_9 + 0x44));
      *(undefined4 *)(param_9 + 0x4c) = 3;
    }
  }
  else if (iVar3 < 2) {
    if (iVar3 == 0) {
      if (DAT_804863d8[0x292] == 0) {
        uVar6 = 1;
        *(undefined4 *)(param_9 + 0x4c) = 1;
      }
      else {
        iVar3 = FUN_800f3c58(*(int **)(param_9 + 0x44));
        if (iVar3 == 0) {
          uVar6 = 0;
          *(undefined4 *)(param_9 + 0x50) = 0;
        }
        else {
          uVar6 = 1;
          *(undefined4 *)(param_9 + 0x4c) = 1;
        }
      }
    }
    else if (-1 < iVar3) {
      if (DAT_804863d8[0x292] == 0) {
        uVar6 = 0;
        *(undefined4 *)(param_9 + 0x4c) = 0;
        *(undefined4 *)(param_9 + 0x50) = 1;
        FUN_800975d8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
      else if (*(int *)(*(int *)(param_9 + 0x44) + 0x128) == 2) {
        (**(code **)(*DAT_804863d8 + 0x54))((double)FLOAT_80574e90,DAT_804863d8,0x1e,0,1);
        *(undefined4 *)(param_9 + 0x4c) = 2;
      }
    }
  }
  else if ((iVar3 < 4) && (*(int *)(*(int *)(param_9 + 0x44) + 0x128) == 0)) {
    uVar6 = 0;
    *(undefined4 *)(param_9 + 0x4c) = 0;
  }
  return uVar6;
}
