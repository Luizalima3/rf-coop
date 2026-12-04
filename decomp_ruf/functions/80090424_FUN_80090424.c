// ===== 80090424 FUN_80090424 =====

void FUN_80090424(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 in_r7;
  undefined4 uVar6;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 uVar10;
  
  piVar1 = (int *)FUN_8009000c();
  uVar4 = 0;
  piVar5 = (int *)0x0;
  uVar10 = FUN_80050edc(piVar1,0x350,0);
  *param_9 = (int)((ulonglong)uVar10 >> 0x20);
  FUN_80050b14(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar10,
               uVar4,piVar5,in_r7,in_r8,in_r9,in_r10);
  iVar2 = FUN_80037914(*param_9);
  iVar9 = 0;
  iVar8 = 0;
  piVar1 = param_9;
  uVar10 = extraout_f1_00;
  do {
    iVar7 = 0;
    iVar3 = iVar9;
    do {
      iVar9 = iVar3 + 1;
      piVar5 = (int *)FUN_80037988(iVar2,iVar3);
      iVar3 = *piVar5;
      if (iVar3 == 0x48584842) {
        iVar3 = FUN_8003b444((int)piVar5);
        piVar1[2] = iVar3;
      }
      else if (iVar3 < 0x48584842) {
        if (iVar3 == 0x48584742) {
          iVar3 = FUN_80038ce4((int)piVar5);
          piVar1[3] = iVar3;
        }
      }
      else if (iVar3 == 0x48584d42) {
        iVar3 = FUN_8003e048((int)piVar5);
        piVar1[1] = iVar3;
      }
      iVar7 = iVar7 + 1;
      iVar3 = iVar9;
    } while (iVar7 < 3);
    iVar8 = iVar8 + 1;
    piVar1 = piVar1 + 4;
  } while (iVar8 < 0xbf);
  piVar1 = (int *)FUN_800545e4();
  uVar4 = 0;
  piVar5 = (int *)0x0;
  uVar6 = 0xffffffff;
  uVar10 = FUN_80050dd4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x351,
                        0,0,0xffffffff);
  iVar2 = (int)((ulonglong)uVar10 >> 0x20);
  FUN_80050b14(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar10,
               uVar4,piVar5,uVar6,in_r8,in_r9,in_r10);
  iVar8 = FUN_80037914(iVar2);
  iVar9 = 0;
  piVar1 = param_9;
  do {
    iVar3 = FUN_80037988(iVar8,iVar9);
    iVar3 = FUN_8004bf2c(iVar3,0);
    iVar9 = iVar9 + 1;
    piVar1 = piVar1 + 4;
    *piVar1 = iVar3;
  } while (iVar9 < 0xbf);
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      uVar10 = FUN_80040e98(*piVar1,iVar2);
    }
    else {
      uVar10 = FUN_80094ec0((int)(piVar1 + 9),iVar2);
    }
  }
  else {
    uVar10 = FUN_80040e98(*piVar1,iVar2);
  }
  param_9[0x2fe] = 0;
  param_9[0x2ff] = 0;
  param_9[0x300] = 0;
  param_9[0x301] = 0;
  param_9[0x302] = 0;
  param_9[0x303] = 0;
  param_9[0x304] = 0;
  param_9[0x305] = 0;
  param_9[0x306] = 0;
  param_9[0x307] = 0;
  param_9[0x308] = 0;
  param_9[0x309] = 0;
  param_9[0x30a] = 0;
  param_9[0x30b] = 0;
  param_9[0x30c] = 0;
  param_9[0x30d] = 0;
  param_9[0x30e] = 0;
  param_9[0x30f] = 0;
  param_9[0x310] = 0;
  param_9[0x311] = 0;
  param_9[0x2fd] = 0x19;
  uVar10 = FUN_80090ac4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar10 = FUN_80090640(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9)
  ;
  FUN_800908c8(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
  param_9[0x419] = 0;
  return;
}
