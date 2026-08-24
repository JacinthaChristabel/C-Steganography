#include<stdio.h>
#include <string.h> 
#include "encode.h"
#include"decode.h"
#include "types.h"

int main(int argc, char *argv[])   
{
    if(check_operation_type(argv) == e_encode)
    {
	printf("Selected Encoding\n");
	//start encoding part
	EncodeInfo encInfo;
	if(read_and_validate_encode_args(argv, &encInfo)== e_success) //pass reference
	{
	    printf("Read and Validate is sucessful\n");
	    if(do_encoding(&encInfo)==e_success)
	    {
		printf("Encoding completed sucessfully\n");
	    }else{
		printf("Encoding failed\n");
	    }
	}
	else
	{
	    printf("Read and Validation is not sucessful\n");
	}	
    }
    else if(check_operation_type(argv) == e_decode)
    {
	printf("Selected decoding\n");
	//start decoding part
	DecodeInfo decInfo;
	if(read_and_validate_decode_args(argv, &decInfo)== e_success)
	{
	    printf("Read and validate is sucessfull\n");
	    if(do_decoding(&decInfo) == e_success)
	    {
		printf("Decoding completed sucessfully\n");
		return 0;
	    }else{
		printf("Decoding Failed\n");
	    } 
	}else{
	    printf("Read and Validation is not sucessfull\n");
	}
    }
    else
    {
	printf("Error : Please pass valid arguments\n");
	//print error msg
	return 0;
    }
}
OperationType check_operation_type(char *argv[])
{
    //STEP1 : check argv[1] is -e or not
    //if yes -> return e_encode
    //else -> goto STEP2

    //STEP2 : check argv[1] is -d or not
    // if yes -> return e_decode
    //else -> goto STEP3

    //STEP3 : return e_unsupported

    //step1;
    if(strcmp(argv[1],"-e")== 0)
    {
	return e_encode;
    } 
    //step2
    else if(strcmp(argv[1], "-d") == 0)
    {
	return e_decode;
    }
    //step 3
    else
    {
	return e_unsupported;
    }
}










































