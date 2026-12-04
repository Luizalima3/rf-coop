// ===== 8026cbc4 FUN_8026cbc4 =====

undefined4 FUN_8026cbc4(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *local_8;
  int local_4;
  
  local_8 = (undefined2 *)*param_2;
  local_4 = param_2[1];
  puVar3 = (undefined2 *)*param_1;
  puVar5 = (undefined2 *)0x0;
  do {
    if (puVar3 == (undefined2 *)0x0) {
LAB_8026cc54:
      puVar3 = puVar5;
      if ((puVar5 != (undefined2 *)0x0) && ((int)puVar5 + *(int *)(puVar5 + 2) + 0x10 == *param_2))
      {
        puVar3 = *(undefined2 **)(puVar5 + 4);
        iVar2 = *(int *)(puVar5 + 6);
        if (puVar3 == (undefined2 *)0x0) {
          *param_1 = iVar2;
        }
        else {
          *(int *)(puVar3 + 6) = iVar2;
        }
        if (iVar2 == 0) {
          param_1[1] = (int)puVar3;
        }
        else {
          *(undefined2 **)(iVar2 + 8) = puVar3;
        }
        local_8 = puVar5;
      }
      if ((uint)(local_4 - (int)local_8) < 0x10) {
        uVar1 = 0;
      }
      else {
        *local_8 = 0x4652;
        local_8[1] = 0;
        *(int *)(local_8 + 2) = local_4 - (int)(local_8 + 8);
        *(undefined4 *)(local_8 + 6) = 0;
        *(undefined2 **)(local_8 + 4) = puVar3;
        if (puVar3 == (undefined2 *)0x0) {
          iVar2 = *param_1;
          *param_1 = (int)local_8;
        }
        else {
          iVar2 = *(int *)(puVar3 + 6);
          *(undefined2 **)(puVar3 + 6) = local_8;
        }
        *(int *)(local_8 + 6) = iVar2;
        if (iVar2 == 0) {
          param_1[1] = (int)local_8;
        }
        else {
          *(undefined2 **)(iVar2 + 8) = local_8;
        }
        uVar1 = 1;
      }
      return uVar1;
    }
    if ((undefined2 *)*param_2 <= puVar3) {
      if (puVar3 == (undefined2 *)param_2[1]) {
        iVar4 = *(int *)(puVar3 + 4);
        iVar2 = *(int *)(puVar3 + 6);
        local_4 = (int)puVar3 + *(int *)(puVar3 + 2) + 0x10;
        if (iVar4 == 0) {
          *param_1 = iVar2;
        }
        else {
          *(int *)(iVar4 + 0xc) = iVar2;
        }
        if (iVar2 == 0) {
          param_1[1] = iVar4;
        }
        else {
          *(int *)(iVar2 + 8) = iVar4;
        }
      }
      goto LAB_8026cc54;
    }
    puVar3 = *(undefined2 **)(puVar3 + 6);
    puVar5 = puVar3;
  } while( true );
}
