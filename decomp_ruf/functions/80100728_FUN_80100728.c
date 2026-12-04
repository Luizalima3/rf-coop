// ===== 80100728 FUN_80100728 =====

void FUN_80100728(undefined4 param_1,short *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  
  if ((param_2 != (short *)0x0) && (*param_2 != 0)) {
    puVar3 = (undefined4 *)FUN_80052c3c();
    FUN_800cb808(puVar3);
    uVar1 = param_3[1];
    *(undefined1 *)(puVar3 + 9) = *param_3;
    uVar2 = param_3[2];
    *(undefined1 *)((int)puVar3 + 0x25) = uVar1;
    uVar1 = param_3[3];
    *(undefined1 *)((int)puVar3 + 0x26) = uVar2;
    *(undefined1 *)((int)puVar3 + 0x27) = uVar1;
    FUN_80100964(param_1,param_2,(int)puVar3);
  }
  return;
}
