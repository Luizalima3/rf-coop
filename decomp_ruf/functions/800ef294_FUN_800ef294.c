// ===== 800ef294 FUN_800ef294 =====

void FUN_800ef294(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  byte bVar6;
  int *piVar7;
  uint uVar8;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  
  piVar2 = (int *)FUN_80255a0c();
  piVar3 = (int *)FUN_800a4500(piVar2[1]);
  piVar4 = DAT_804863d8;
  if (piVar3 != (int *)0x0) {
    iVar1 = piVar2[6];
    if (iVar1 == 2) {
      iVar1 = (**(code **)(*piVar3 + 0x94))();
      if (iVar1 == 0) {
        FUN_800ef5c4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar2
                     ,(int)piVar3,param_11,param_12,param_13,param_14,param_15,param_16);
        (**(code **)(*piVar2 + 0x14))(piVar2);
      }
    }
    else if (iVar1 < 2) {
      if (iVar1 == 0) {
        iVar1 = FUN_80097da4();
        uVar8 = piVar4[0x40];
        bVar6 = FUN_800ed39c(*(int *)(iVar1 + 0xc),0,0x5a);
        if ((uVar8 == bVar6) && (FLOAT_80573ad0 <= *(float *)(piVar4[0x1c] + 0x54))) {
          FUN_8010a75c(-0x7fb46260,0x446);
          piVar7 = (int *)piVar2[5];
          if (piVar2[3] == 0) {
            if (piVar2[4] == 0) {
              FUN_800c4a78((int)piVar4);
            }
            else {
              piVar4 = (int *)FUN_8006bb94();
              if (piVar4[4] == 0) {
                if (piVar4[8] == 0) {
                  piVar4 = (int *)FUN_80040cd8(*piVar4,0xb8,piVar4[3],piVar4 + 6);
                }
                else {
                  piVar4 = (int *)FUN_80094e80((int)(piVar4 + 9),0x20,0xb8);
                }
              }
              else {
                piVar4 = (int *)FUN_80040db8(*piVar4,0xb8,piVar4[3],piVar4 + 6);
              }
              if (piVar4 != (int *)0x0) {
                FUN_800d5c2c(piVar4);
              }
              iVar1 = piVar7[0x1d];
              uVar5 = (**(code **)(*piVar7 + 0x28))(piVar7);
              (**(code **)(*piVar4 + 0x48))
                        (piVar4,iVar1,uVar5,&DAT_804890c8,*(undefined1 *)(piVar7 + 0x1e),1);
              piVar4[0x1f] = 1;
              piVar2[5] = (int)piVar4;
            }
            FUN_800d612c(piVar2[5],piVar3,0x15);
            piVar2[6] = piVar2[6] + 1;
          }
          else {
            if (piVar2[4] == 0) {
              FUN_800c4a78((int)piVar4);
              FUN_800ef568((int)piVar2);
            }
            piVar2[6] = 3;
          }
        }
      }
      else if (-1 < iVar1) {
        iVar1 = FUN_80097da4();
        uVar8 = piVar3[0x40];
        bVar6 = FUN_800ed39c(*(int *)(iVar1 + 0xc),piVar2[1],0x96);
        if ((uVar8 == bVar6) && (FLOAT_80573ac0 <= *(float *)(piVar3[0x1c] + 0x54))) {
          FUN_800ef568((int)piVar2);
          piVar2[6] = piVar2[6] + 1;
        }
      }
    }
    else if ((iVar1 < 4) && (iVar1 = (**(code **)(*DAT_804863d8 + 0x94))(), iVar1 == 0)) {
      FUN_800ef5c4(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int)piVar2,(int)piVar3,param_11,param_12,param_13,param_14,param_15,param_16);
      (**(code **)(*piVar2 + 0x14))(piVar2);
    }
  }
  FUN_80255a58();
  return;
}
