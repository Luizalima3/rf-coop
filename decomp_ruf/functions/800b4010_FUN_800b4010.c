// ===== 800b4010 FUN_800b4010 =====

int FUN_800b4010(undefined8 param_1,undefined8 param_2,double param_3,double param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9,int param_10,int *param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar6;
  undefined4 auStack_28 [3];
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  
  piVar4 = param_11;
  iVar1 = (**(code **)(*param_9 + 0x70))();
  if ((iVar1 == 0) && (param_9[0x3a6] == 0)) {
    piVar2 = *(int **)(param_10 + 0x2c);
    if (piVar2 == (int *)0x0) {
      param_9[0x361] = 0;
      param_9[0x362] = *(int *)(param_10 + 8);
      param_9[0x363] = *(int *)(param_10 + 0xc);
      param_9[0x364] = *(int *)(param_10 + 0x10);
      uVar6 = extraout_f1;
    }
    else {
      param_9[0x361] = (int)piVar2;
      piVar2 = (int *)(**(code **)(*piVar2 + 0x28))();
      param_9[0x362] = *piVar2;
      param_9[0x363] = piVar2[1];
      param_9[0x364] = piVar2[2];
      uVar6 = extraout_f1_00;
    }
    if ((*(uint *)(param_10 + 0x30) & 0x100) == 0) {
      iVar1 = FUN_8007f238(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           param_10,param_11);
      if ((iVar1 == 0) && (-1 < param_9[0x52])) {
        uVar5 = *(uint *)(param_10 + 0x30);
        if ((uVar5 & 0x1000000) != 0) {
          FUN_800b0e58(param_9,0);
        }
        if ((uVar5 & 0x2000000) != 0) {
          FUN_800b0e58(param_9,1);
        }
        if ((uVar5 & 0x4000000) != 0) {
          FUN_800b0e58(param_9,2);
        }
        if ((uVar5 & 0x8000000) != 0) {
          FUN_800b0e58(param_9,3);
        }
        if ((uVar5 & 0x10000000) != 0) {
          FUN_800b0e58(param_9,4);
        }
        if ((uVar5 & 0x20000000) != 0) {
          FUN_800b0e58(param_9,5);
        }
      }
    }
    else {
      FUN_8006ff00(param_10);
      uVar5 = (uint)DAT_80499098;
      iVar1 = (**(code **)(*param_9 + 0xec))(param_9);
      if ((0 < param_9[0x3c2]) && ((int)(iVar1 - uVar5) < DAT_80570730)) {
        iVar1 = param_9[0x3c2] + -1;
        param_9[0x3c2] = iVar1;
        if (iVar1 < 1) {
          FUN_800aef78((int)param_9,0x138b);
          uVar6 = FUN_800a796c(param_9[0x6f],2);
          FUN_800a6d5c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0x1c,piVar4,
                       param_12,param_13,param_14,param_15,param_16);
          *(undefined1 *)(param_9 + 0x58b) = 0;
          FUN_800b31dc((int)param_9,0xc);
          FUN_8006b570(DAT_804863d8);
        }
        else {
          puVar3 = (undefined4 *)(**(code **)(*param_9 + 0x28))(param_9);
          local_1c = *puVar3;
          local_14 = puVar3[2];
          local_18 = (float)puVar3[1] + (float)param_9[0x2d];
          piVar4 = FUN_800d7768(0x32,&local_1c,&DAT_804b15c0,(float *)&DAT_804890c8);
          if (piVar4 != (int *)0x0) {
            FUN_80157f70((int)piVar4,0x1e);
          }
        }
        return 2;
      }
      (**(code **)(*param_9 + 0xb4))(auStack_28,param_9,param_11);
      FUN_800d783c(0x8b,auStack_28,&DAT_804b15c0,(float *)&DAT_804890c8);
      iVar1 = 2;
    }
  }
  else {
    iVar1 = 2;
  }
  return iVar1;
}
