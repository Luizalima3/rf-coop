// ===== 8017c60c FUN_8017c60c =====

void FUN_8017c60c(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  fVar1 = FLOAT_80575028;
  piVar3 = (int *)(param_2 + param_3 * 8);
  uVar5 = 0;
  uVar4 = piVar3[1];
  iVar2 = 0;
  iVar6 = 0x1e;
  do {
    if (uVar5 < uVar4) {
      *(undefined4 *)(param_1 + 0x10358) = *(undefined4 *)(*piVar3 + iVar2);
      *(undefined4 *)(param_1 + 0x1035c) = *(undefined4 *)(*piVar3 + iVar2 + 4);
      *(undefined4 *)(param_1 + 0x10360) = *(undefined4 *)(*piVar3 + iVar2 + 8);
      *(undefined4 *)(param_1 + 0x10364) = *(undefined4 *)(*piVar3 + iVar2 + 0xc);
      *(short *)(param_1 + 0x10368) = (short)*(undefined4 *)(*piVar3 + iVar2 + 0x10);
    }
    else {
      *(undefined4 *)(param_1 + 0x10358) = DAT_804890c8;
      *(undefined4 *)(param_1 + 0x1035c) = DAT_804890cc;
      *(undefined4 *)(param_1 + 0x10360) = DAT_804890d0;
      *(float *)(param_1 + 0x10364) = fVar1;
      *(undefined2 *)(param_1 + 0x10368) = 0;
    }
    *(undefined2 *)(param_1 + 0x1036a) = 0;
    uVar5 = uVar5 + 1;
    iVar2 = iVar2 + 0x14;
    iVar6 = iVar6 + -1;
    param_1 = param_1 + 0x14;
  } while (iVar6 != 0);
  return;
}
