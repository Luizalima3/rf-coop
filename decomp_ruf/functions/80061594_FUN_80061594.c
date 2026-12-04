// ===== 80061594 FUN_80061594 =====

uint FUN_80061594(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9)

{
  int iVar1;
  char cVar5;
  bool bVar6;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined8 uVar11;
  
  uVar4 = param_9;
  switch(*(undefined4 *)(param_9 + 0xc)) {
  case 0:
    piVar9 = (int *)FUN_800545e4();
    if (piVar9[4] == 0) {
      if (piVar9[8] == 0) {
        puVar2 = (undefined4 *)FUN_80040cd8(*piVar9,0x14,piVar9[3],piVar9 + 6);
      }
      else {
        puVar2 = (undefined4 *)FUN_80094e80((int)(piVar9 + 9),0x20,0x14);
      }
    }
    else {
      puVar2 = (undefined4 *)FUN_80040db8(*piVar9,0x14,piVar9[3],piVar9 + 6);
    }
    if (puVar2 != (undefined4 *)0x0) {
      FUN_800f73a4(puVar2);
    }
    *(undefined4 **)(param_9 + 0x10) = puVar2;
    DAT_80571178 = 10;
    DAT_8057117c = 0;
    uVar4 = (**(code **)(**(int **)(param_9 + 0x10) + 0xc))();
    *(undefined4 *)(param_9 + 0xc) = 1;
    break;
  case 1:
    cVar5 = FUN_8003ced8();
    if (cVar5 == '\0') {
      FUN_800f2900(0,0,0,0xff);
    }
    else {
      FUN_800f2900(0xff,0xff,0xff,0xff);
      FUN_80044e78(0xff,0xff,0xff,0xff,0xffffff);
    }
    uVar4 = (**(code **)(**(int **)(param_9 + 0x10) + 0x1c))();
    if (uVar4 == 0) {
      uVar4 = FUN_8003c20c();
      DAT_80571124 = (uint)(uVar4 != 0);
      FUN_80035b6c(-(uint)(uVar4 != 0) >> 0x1f);
      (**(code **)(**(int **)(param_9 + 0x10) + 0x14))();
      piVar9 = *(int **)(param_9 + 0x10);
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 8))(piVar9,1);
      }
      uVar4 = 0;
      *(undefined4 *)(param_9 + 0x10) = 0;
      *(undefined4 *)(param_9 + 0xc) = 2;
    }
    break;
  case 2:
    cVar5 = FUN_8003ced8();
    if (cVar5 == '\0') {
      uVar11 = FUN_800f2900(0,0,0,0xff);
    }
    else {
      FUN_800f2900(0xff,0xff,0xff,0xff);
      uVar11 = FUN_80044e78(0xff,0xff,0xff,0xff,0xffffff);
    }
    if ((int)(-(int)DAT_804b9dfc | (uint)DAT_804b9dfc) < 0) {
      uVar11 = FUN_802f5fd8(DAT_804b9dfc,0);
    }
    DAT_804b9dbc = 0xffffffff;
    uVar4 = countLeadingZeros(DAT_8049dfa9 - 1);
    if (uVar4 >> 5 == 0) {
      FUN_800f2370(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,0x10,0,1);
    }
    else {
      FUN_800f2370(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0,0x10,0,1);
    }
    *(undefined4 *)(param_9 + 0xc) = 3;
    DAT_804b9e08 = 1;
    DAT_804b9dbc = 0xffffffff;
    FUN_8011f1e0((double)FLOAT_80572548,-0x7fb46250,*(int *)(param_9 + 0x14));
    thunk_FUN_80212554(0);
    piVar9 = (int *)FUN_800545e4();
    if (piVar9[4] == 0) {
      if (piVar9[8] == 0) {
        puVar2 = (undefined4 *)FUN_80040cd8(*piVar9,0x14,piVar9[3],piVar9 + 6);
      }
      else {
        puVar2 = (undefined4 *)FUN_80094e80((int)(piVar9 + 9),0x20,0x14);
      }
    }
    else {
      puVar2 = (undefined4 *)FUN_80040db8(*piVar9,0x14,piVar9[3],piVar9 + 6);
    }
    if (puVar2 != (undefined4 *)0x0) {
      FUN_800f73a4(puVar2);
    }
    *(undefined4 **)(param_9 + 0x10) = puVar2;
    DAT_80571178 = 1;
    DAT_8057117c = 0;
    (**(code **)(**(int **)(param_9 + 0x10) + 0xc))();
    uVar4 = FUN_80044e78(0xff,0xff,0xff,0xff,0xffffff);
    break;
  case 3:
    FUN_80044e78(0xff,0xff,0xff,0xff,0xffffff);
    thunk_FUN_80212554(0);
    uVar4 = (**(code **)(**(int **)(param_9 + 0x10) + 0x1c))();
    if (uVar4 == 0) {
      (**(code **)(**(int **)(param_9 + 0x10) + 0x14))();
      piVar9 = *(int **)(param_9 + 0x10);
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 8))(piVar9,1);
      }
      uVar4 = 0;
      *(undefined4 *)(param_9 + 0x10) = 0;
      if (DAT_8057113c == 4) {
        DAT_80571178 = 0xb;
        DAT_8057117c = 0;
        piVar9 = (int *)FUN_800545e4();
        if (piVar9[4] == 0) {
          if (piVar9[8] == 0) {
            piVar9 = (int *)FUN_80040cd8(*piVar9,0x14,piVar9[3],piVar9 + 6);
          }
          else {
            piVar9 = (int *)FUN_80094e80((int)(piVar9 + 9),0x20,0x14);
          }
        }
        else {
          piVar9 = (int *)FUN_80040db8(*piVar9,0x14,piVar9[3],piVar9 + 6);
        }
        if (piVar9 != (int *)0x0) {
          FUN_800f73a4(piVar9);
        }
        *(int **)(param_9 + 0x10) = piVar9;
        (**(code **)(*piVar9 + 0xc))(piVar9);
        *(undefined4 *)(param_9 + 0xc) = 4;
        FUN_80044e78(0,0,0,0,0xffffff);
        uVar4 = FUN_800f2900(0,0,0,0);
      }
      else if (DAT_8057113c < 4) {
        if (DAT_8057113c == 2) {
          *(undefined4 *)(param_9 + 0xc) = 2;
        }
      }
      else if (DAT_8057113c < 6) {
        DAT_80571178 = 8;
        DAT_8057117c = 0;
        piVar9 = (int *)FUN_800545e4();
        if (piVar9[4] == 0) {
          if (piVar9[8] == 0) {
            piVar9 = (int *)FUN_80040cd8(*piVar9,0x14,piVar9[3],piVar9 + 6);
          }
          else {
            piVar9 = (int *)FUN_80094e80((int)(piVar9 + 9),0x20,0x14);
          }
        }
        else {
          piVar9 = (int *)FUN_80040db8(*piVar9,0x14,piVar9[3],piVar9 + 6);
        }
        if (piVar9 != (int *)0x0) {
          FUN_800f73a4(piVar9);
        }
        *(int **)(param_9 + 0x10) = piVar9;
        uVar4 = (**(code **)(*piVar9 + 0xc))(piVar9);
        *(undefined4 *)(param_9 + 0xc) = 5;
      }
    }
    break;
  case 4:
    thunk_FUN_80212554(1);
    FUN_80044e78(0xff,0xff,0xff,0xff,0xffffff);
    uVar4 = (**(code **)(**(int **)(param_9 + 0x10) + 0x1c))();
    if (uVar4 == 0) {
      (**(code **)(**(int **)(param_9 + 0x10) + 0x14))();
      piVar9 = *(int **)(param_9 + 0x10);
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 8))(piVar9,1);
      }
      *(undefined4 *)(param_9 + 0x10) = 0;
      *(undefined4 *)(param_9 + 0xc) = 3;
      piVar9 = (int *)FUN_800545e4();
      if (piVar9[4] == 0) {
        if (piVar9[8] == 0) {
          puVar2 = (undefined4 *)FUN_80040cd8(*piVar9,0x14,piVar9[3],piVar9 + 6);
        }
        else {
          puVar2 = (undefined4 *)FUN_80094e80((int)(piVar9 + 9),0x20,0x14);
        }
      }
      else {
        puVar2 = (undefined4 *)FUN_80040db8(*piVar9,0x14,piVar9[3],piVar9 + 6);
      }
      if (puVar2 != (undefined4 *)0x0) {
        FUN_800f73a4(puVar2);
      }
      *(undefined4 **)(param_9 + 0x10) = puVar2;
      DAT_80571178 = 1;
      DAT_8057117c = 0;
      (**(code **)(**(int **)(param_9 + 0x10) + 0xc))();
      DAT_804b9dbc = 0xffffffff;
      uVar4 = FUN_8011f1e0((double)FLOAT_80572548,-0x7fb46250,*(int *)(param_9 + 0x14));
    }
    break;
  case 5:
    thunk_FUN_80212554(1);
    FUN_80044e78(0xff,0xff,0xff,0xff,0xffffff);
    uVar4 = (**(code **)(**(int **)(param_9 + 0x10) + 0x1c))();
    if (uVar4 == 0) {
      (**(code **)(**(int **)(param_9 + 0x10) + 0x14))();
      piVar9 = *(int **)(param_9 + 0x10);
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 8))(piVar9,1);
      }
      *(undefined4 *)(param_9 + 0x10) = 0;
      if (DAT_805706e0 == 4) {
        *(undefined4 *)(param_9 + 0xc) = 6;
        bVar6 = FUN_80209b60(2);
        uVar4 = (uint)bVar6;
      }
      else {
        *(undefined4 *)(param_9 + 0xc) = 3;
        piVar9 = (int *)FUN_800545e4();
        if (piVar9[4] == 0) {
          if (piVar9[8] == 0) {
            puVar2 = (undefined4 *)FUN_80040cd8(*piVar9,0x14,piVar9[3],piVar9 + 6);
          }
          else {
            puVar2 = (undefined4 *)FUN_80094e80((int)(piVar9 + 9),0x20,0x14);
          }
        }
        else {
          puVar2 = (undefined4 *)FUN_80040db8(*piVar9,0x14,piVar9[3],piVar9 + 6);
        }
        if (puVar2 != (undefined4 *)0x0) {
          FUN_800f73a4(puVar2);
        }
        *(undefined4 **)(param_9 + 0x10) = puVar2;
        DAT_80571178 = 1;
        uVar4 = (**(code **)(**(int **)(param_9 + 0x10) + 0xc))();
      }
    }
    break;
  case 6:
    thunk_FUN_80212554(1);
    uVar10 = 0xffffff;
    iVar8 = 0;
    piVar9 = (int *)0x0;
    uVar11 = FUN_80044e78(0,0,0,0,0xffffff);
    iVar1 = DAT_805711a4;
    uVar4 = (uint)((ulonglong)uVar11 >> 0x20);
    uVar7 = (undefined4)uVar11;
    if (DAT_80571138 == 0) {
      DAT_80571138 = 1;
      uVar11 = extraout_f1;
      iVar3 = FUN_8011aff4();
      uVar4 = 0;
      if ((iVar3 != 0) && (uVar4 = DAT_8049dfa4, (DAT_8049dfa4 & 1 << iVar1) != 0)) {
        uVar4 = FUN_80209bbc(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             DAT_8049dfa4,uVar7,iVar8,piVar9,uVar10,in_r8,in_r9,in_r10);
        if (uVar4 == 0) {
          DAT_80571138 = 0;
        }
        else {
          if (uVar4 == 1) {
            DAT_805711a8 = 1;
            DAT_80571138 = 0;
          }
          *(undefined4 *)(param_9 + 0xc) = 7;
        }
      }
    }
    else {
      *(undefined4 *)(param_9 + 0xc) = 7;
    }
  }
  return uVar4;
}
