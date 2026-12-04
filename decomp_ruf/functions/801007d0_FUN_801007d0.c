// ===== 801007d0 FUN_801007d0 =====

void FUN_801007d0(double param_1,undefined4 *param_2,short *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  
  if ((param_3 != (short *)0x0) && (*param_3 != 0)) {
    puVar4 = (undefined4 *)FUN_80052c3c();
    FUN_800cb808(puVar4);
    uVar1 = *param_4;
    *(undefined1 *)((int)puVar4 + 0x52) = 2;
    uVar2 = param_4[1];
    puVar4[0x16] = (float)param_1;
    uVar3 = param_4[2];
    *(undefined1 *)(puVar4 + 10) = uVar1;
    uVar1 = param_4[3];
    *(undefined1 *)((int)puVar4 + 0x29) = uVar2;
    *(undefined1 *)((int)puVar4 + 0x2a) = uVar3;
    *(undefined1 *)((int)puVar4 + 0x2b) = uVar1;
    FUN_80100890(param_2,param_3,(int)puVar4);
  }
  return;
}
